
class Solution {
public:
    string validIPAddress(string query) {

        // IPv4
        if(query.find('.') != string::npos) {
            stringstream ss(query);
            string part;
            int count = 0;

            while(getline(ss, part, '.')) {
                count++;

                if(part.empty() || part.size() > 3)
                    return "Neither";

                if(part.size() > 1 && part[0] == '0')
                    return "Neither";

                for(int i = 0; i < part.size(); i++) {
                    if(!isdigit(part[i]))
                        return "Neither";
                }

                int num = stoi(part);

                if(num < 0 || num > 255)
                    return "Neither";
            }
// string does not end with a dot
            if(count == 4 && query.back() != '.')
                return "IPv4";
        }

        // IPv6
        else if(query.find(':') != string::npos) {
            stringstream ss(query);
            string part;
            int count = 0;

            while(getline(ss, part, ':')) {
                count++;

                if(part.empty() || part.size() > 4)
                    return "Neither";

                for(int i = 0; i < part.size(); i++) {
                    if(!isxdigit(part[i]))
                        return "Neither";
                }
            }

            if(count == 8 && query.back() != ':')
                return "IPv6";
        }

        return "Neither";
    }
};

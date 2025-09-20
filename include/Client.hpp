#ifndef CLIENT_HPP
#define CLIENT_HPP

#include <string>

class Client {

    private:
        int _fd;
        std::string _buffer;
        std::string _nickname;
        std::string _username;
        std::string _realname;
        bool _authenticated;
        bool _registered;
    public:
        Client(int fd);
        ~Client();
        
};
#endif
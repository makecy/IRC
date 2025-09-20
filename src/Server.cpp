#include "Server.hpp"
#include <errno.h>

Server::Server(int port, const std::string& password): _server_fd(-1), _port(port), _password(password) {
    setupSocket();
}
Server::~Server() {
    for (size_t i = 0; i < _clients.size(); i++)
        delete _clients[i];
    if (_server_fd != -1)
        close(_server_fd);
}

void Server::start() {
    struct pollfd server_poll;
    server_poll.fd = _server_fd;
    server_poll.events = POLLIN;
    server_poll.revents = 0;
    std::cout << "Server started sucessfully!" << std::endl;
    // todo implement poll()
}

void Server::setupSocket() {
    // todo
}

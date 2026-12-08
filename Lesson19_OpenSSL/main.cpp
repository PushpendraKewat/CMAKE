#include <iostream>
#include <openssl/crypto.h>

int main() {
    std::cout << "OpenSSL Version: "
              << OpenSSL_version(OPENSSL_VERSION)
              << '\n';

    return 0;
}
#include <filesystem>
#include <iostream>

namespace fs = std::filesystem;

int main(int argc, char** argv) {
    fs::path dir = argc > 1 ? fs::path(argv[1]) : fs::path("libs");
    std::size_t libs = 0;
    if (fs::is_directory(dir)) {
        for (const auto& e : fs::directory_iterator(dir)) {
            auto ext = e.path().extension().string();
            if (ext == ".dll" || ext == ".so" || ext == ".prx") ++libs;
        }
    }
    std::cout << "PRX runtime libraries found in " << dir.string() << ": " << libs << "\n";
    return 0;
}

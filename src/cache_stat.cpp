#include <filesystem>
#include <iostream>

namespace fs = std::filesystem;

int main(int argc, char** argv) {
    fs::path dir = argc > 1 ? fs::path(argv[1]) : fs::current_path();
    std::uintmax_t bytes = 0;
    std::size_t count = 0;
    if (fs::is_directory(dir)) {
        for (const auto& entry : fs::recursive_directory_iterator(dir)) {
            if (entry.is_regular_file()) {
                bytes += entry.file_size();
                ++count;
            }
        }
    }
    std::cout << "Shader cache files: " << count << " (" << (bytes / (1024 * 1024)) << " MB)\n";
    return 0;
}

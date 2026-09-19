#include "stb_image.h"
#include <iostream>

int main() {
    int width, height, channels;

    unsigned char *image = stbi_load("../assets/test_img.jpg", &width, &height, &channels, 0);

    if (!image) {
        std::cerr << "Failed to load image.\n";
        return 1;
    }

    std::cout << "Successfully loaded image!\n";
    std::cout << "Width: " << width << ", Height: " << height << ", Channels: " << channels << "\n";

    int x{10};
    int y{20};

    int idx{(y * width + x) * channels};
    std::cout << "idx: " << idx << "\n";

    unsigned char r{image[idx]};
    unsigned char g{image[idx + 1]};
    unsigned char b{image[idx + 2]};
    unsigned char gray = static_cast<unsigned char>((r + g + b) / 3);

    std::cout << "r: " << (int)r << "\n";
    std::cout << "g: " << (int)g << "\n";
    std::cout << "b: " << (int)b << "\n";
    std::cout << "gray: " << (int)gray << "\n";

    return 0;
}

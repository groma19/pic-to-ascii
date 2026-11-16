#include "stb_image.h"
#include <iostream>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <path_to_img>\n";
        return 1;
    }

    const char *imgPath{argv[1]};

    const char    ASCII_CHARS[] = "@%#*+=-:. ";
    constexpr int NUM_CHARS     = sizeof(ASCII_CHARS) - 1;

    int width, height, channels;

    unsigned char *image = stbi_load(imgPath, &width, &height, &channels, 0);

    if (!image) {
        std::cerr << "Failed to load image.\n";
        return 1;
    }

    int targetWidth{256};
    int aspectRatio{width / targetWidth};
    int targetHeight{height / aspectRatio / 2};

    for (int h = 0; h < targetHeight; h++) {
        for (int w = 0; w < targetWidth; w++) {
            int srcW{w * aspectRatio};
            int srcH{h * aspectRatio * 2};

            int srcIdx{(srcH * width + srcW) * channels};

            unsigned char r{image[srcIdx]};
            unsigned char g{image[srcIdx + 1]};
            unsigned char b{image[srcIdx + 2]};
            unsigned char gray = static_cast<unsigned char>((r + g + b) / 3);

            int  cIdx{gray * (NUM_CHARS - 1) / 255};
            char c{ASCII_CHARS[cIdx]};
            std::cout << c;
        }

        std::cout << "\n";
    }

    return 0;
}

#pragma once

#include <opencv2/opencv.hpp>
#include <iostream>

namespace io {
    class FileIO {
    public:
        explicit FileIO(const std::string& filename) : filename_(filename) {}
        bool read_image(cv::Mat& image);

    private:
        std::string filename_;
    };
} // namespace io
#include "file_io.h"

namespace io {
    bool FileIO::read_image(cv::Mat& image) {
            image = cv::imread(filename_);
            return !image.empty();
        }
}  // namespace io

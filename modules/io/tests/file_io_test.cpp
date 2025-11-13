#include "file_io.h"
#include <gtest/gtest.h>
#include <opencv2/opencv.hpp>

TEST(FileIO, ReadTestImage)
{
	// test_image.png is copied into the test binary directory by CMake
	const std::string filename = "test_image.png";
	io::FileIO reader(filename);
	cv::Mat img;
	EXPECT_TRUE(reader.read_image(img));
	EXPECT_FALSE(img.empty());
	// basic sanity: image must have positive rows and cols
	EXPECT_GT(img.rows, 0);
	EXPECT_GT(img.cols, 0);
}


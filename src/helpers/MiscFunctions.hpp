#pragma once
#include <expected>
#include <string>

std::expected<int64_t, std::string> configStringToInt(const std::string&);

#pragma once

#ifdef LOG_INSTRUCTIONS
#define LOG(...)        printf(__VA_ARGS__)
#else
#define LOG(fmt, ...)
#endif

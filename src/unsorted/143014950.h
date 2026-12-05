#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143014950_0 s_1400f1680_0

struct s_143014950_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[596];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143014950_32) == 608, "");

struct s_1400f1680_0;

void sub_143014950(struct s_143014950_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

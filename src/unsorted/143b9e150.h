#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b9e150_32 s_1400b0140_32

struct s_143b9e150_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9e150_1) == 68, "");

struct s_143b9e150_1;

int8_t class_146533bc0__vf4(uint64_t a1, struct s_143b9e150_1 *a2);

#ifdef __cplusplus
}
#endif

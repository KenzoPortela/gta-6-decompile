#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145321420_32 s_1406bc8a0_32

struct s_145321420_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint8_t f0xa8_8;
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145321420_33) == 170, "");

void sub_145321420(void);

#ifdef __cplusplus
}
#endif

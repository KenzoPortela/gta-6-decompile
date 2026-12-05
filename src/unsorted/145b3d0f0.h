#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b3d0f0_32 {
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[47];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b3d0f0_32) == 165, "");

struct class_1467114d0;
struct class_1467117f0;

int8_t sub_145b3d1a0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

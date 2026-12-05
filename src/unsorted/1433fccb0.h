#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433fccb0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[144];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[1280];
    uint32_t f0x5a8_32;
    uint8_t _pad_0x5ac[149];
    uint8_t f0x641_8;
    uint8_t f0x642_8;
    uint8_t _pad_0x643[5];
    uint32_t f0x648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fccb0_32) == 1612, "");

struct class_146401bd0;

extern const uint8_t g_146401550[];

int32_t sub_1433fcee0(uint8_t a1);

#ifdef __cplusplus
}
#endif

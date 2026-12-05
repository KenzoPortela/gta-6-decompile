#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c6e8a0_32 s_140096f50_45
#define s_144c6e910_33 s_140005d90_32

struct s_144c6e910_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c6e910_32) == 25, "");

struct class_1467121a0;

uint64_t sub_144c6e910(void *a1, void *a2);

#ifdef __cplusplus
}
#endif

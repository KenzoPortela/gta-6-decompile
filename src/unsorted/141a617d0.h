#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a61820_32 s_141a617d0_32
#define s_141a61820_33 s_14000b830_32

struct s_141a617d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a617d0_32) == 160, "");
#define s_141a61820_0 class_146629350

struct class_146629350;

uint64_t sub_141a61820(struct class_146629350 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

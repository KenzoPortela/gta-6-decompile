#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145247830_32 s_140001440_32

struct s_145247830_33 {
    uint8_t _pad_0x0[26552];
    uint32_t f0x67b8_32;
    uint8_t _pad_0x67bc[4];
    uint64_t f0x67c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145247830_33) == 26568, "");
struct s_1452478a0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452478a0_32) == 27, "");

struct class_146610cd0;
struct s_14004dc20_0;

int8_t sub_1452478a0(uint32_t a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif

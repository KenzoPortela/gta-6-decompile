#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d27200_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d27200_1) == 64, "");
struct s_141d27200_32 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[216];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d27200_32) == 441, "");
#define s_141d27200_0 class_146627e80

#define s_141d27200_0 class_146627e80
struct class_146627e80;
struct s_141d27200_1;

int8_t sub_141d27200(struct s_141d27200_0 *a1, struct s_141d27200_1 *a2);

#ifdef __cplusplus
}
#endif

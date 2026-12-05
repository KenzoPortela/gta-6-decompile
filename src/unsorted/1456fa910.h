#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456fa910_1 s_1400016d0_33
#define s_1456fa910_2 s_1401013c0_1
#define s_1456fa910_32 s_140001440_32

struct s_1456fa910_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1];
    uint8_t f0x26_8;
    uint8_t _pad_0x27[25];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456fa910_0) == 68, "");

struct class_146369b70;
struct s_1400016d0_33;
struct s_1401013c0_1;

void sub_1456fa910(struct class_146369b70 *a1, struct s_1456fa910_1 *a2, struct s_1456fa910_2 *a3);

#ifdef __cplusplus
}
#endif

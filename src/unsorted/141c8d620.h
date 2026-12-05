#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c8d620_32 s_1400016d0_33
#define s_141c8d7f0_0 s_1400016d0_33
#define s_141c8d7f0_33 s_1400016d0_33
#define s_141c8d7f0_35 s_140049600_0
#define s_141c8d620_0 s_14167c1b0_0
#define s_141c8d620_33 s_140001440_32
#define s_141c8d620_34 s_140001440_32
#define s_141c8d620_36 s_140001440_32
#define s_141c8d7f0_32 s_140001550_32
#define s_141c8d7f0_34 s_140144f40_34
#define s_141c8d7f0_37 s_140003a10_33
#define s_141c8d7f0_38 s_140003a10_33

struct s_141c8d620_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8d620_35) == 72, "");
struct s_141c8d620_37 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8d620_37) == 56, "");
struct s_141c8d7f0_36 {
    uint8_t _pad_0x0[1357];
    uint8_t f0x54d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c8d7f0_36) == 1358, "");

struct class_146663950;
struct s_1400016d0_33;

void sub_141c8d620(struct class_146663950 *a1);
void sub_141c8d7f0(struct s_141c8d7f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

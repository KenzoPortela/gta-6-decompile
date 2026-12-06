#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c53e80_33 s_1400c3e00_32
#define s_144c53ed0_33 s_14000b810_32
#define s_144c53ed0_34 s_140014650_34

struct s_144c53e80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c53e80_32) == 16, "");
struct s_144c53ed0_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[84];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c53ed0_32) == 256, "");
#define s_144c53df0_0 class_146714000

struct class_146714000;

void sub_144c53e80(struct class_146714000 *a1, void *a2);
uint64_t sub_144c53ed0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_144c53f90(struct class_146714000 *a1);

#ifdef __cplusplus
}
#endif

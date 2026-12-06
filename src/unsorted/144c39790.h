#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c397e0_32 s_140001440_32
#define s_144c397e0_33 s_14003eee0_32
#define s_144c39840_32 s_140001440_32
#define s_144c39840_35 s_1400f9c40_32

struct s_144c39840_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c39840_33) == 32, "");
struct s_144c39840_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c39840_34) == 69, "");
#define s_144c39840_0 class_1467178b0

struct class_1467178b0;

uint64_t sub_144c397e0(struct class_1467178b0 *a1);
void sub_144c39840(struct class_1467178b0 *a1);

#ifdef __cplusplus
}
#endif

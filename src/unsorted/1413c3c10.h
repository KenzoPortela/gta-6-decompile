#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c3c10_32 s_1400016d0_33
#define s_1413c3c10_0 s_140a5bdf0_0

struct s_1413c3c10_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3c10_33) == 24, "");
struct s_1413c3c10_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[83];
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c3c10_34) == 366, "");

struct s_140a5bdf0_0;

int32_t sub_1413c3c10(struct s_1413c3c10_0 *a1);

#ifdef __cplusplus
}
#endif

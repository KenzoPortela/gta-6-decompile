#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433cd4a0_0 s_14010ff10_33
#define s_1433cd4a0_32 s_140001550_32
#define s_1433cd4a0_33 s_140001440_34
#define s_1433cd4a0_34 s_140001440_32
#define s_1433cd4a0_35 s_140001440_34
#define s_1433cd4a0_36 s_140001440_32
#define s_1433cd4a0_38 s_14002eb40_36
#define s_1433cd4a0_40 s_1400b1780_35
#define s_1433cd4a0_41 s_140003a10_33
#define s_1433cd4a0_42 s_140003fc0_33
#define s_1433cd4a0_43 s_1400019e0_34
#define s_1433cd4a0_44 s_1400019e0_34

struct s_1433cd4a0_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[760];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
    uint8_t _pad_0x332[6];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[3727];
    uint8_t f0x11cb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433cd4a0_37) == 4556, "");
struct s_1433cd4a0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433cd4a0_39) == 24, "");

struct s_14010ff10_33;

void sub_1433cd4a0(struct s_1433cd4a0_0 *a1);

#ifdef __cplusplus
}
#endif

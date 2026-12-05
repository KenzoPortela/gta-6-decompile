#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8d480_40 s_1400016d0_33
#define s_141b8d480_38 s_1400aff80_0
#define s_141b8d480_39 s_1400aff80_0
#define s_141b8d480_37 s_1402b2330_0
#define s_141b8d480_32 s_140001550_32
#define s_141b8d480_33 s_140001440_34
#define s_141b8d480_34 s_140001440_32
#define s_141b8d480_35 s_140001440_34
#define s_141b8d480_36 s_140a83b70_32
#define s_141b8d480_41 s_140001440_34
#define s_141b8d480_42 s_140003a10_33
#define s_141b8d480_43 s_140003a10_33

struct s_141b8d480_0 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[16];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[24];
    uint8_t f0x138_8;
    uint8_t f0x139_8;
    uint8_t _pad_0x13a[22];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8d480_0) == 360, "");

struct s_141b8d480_0;

void sub_141b8d480(struct s_141b8d480_0 *a1);

#ifdef __cplusplus
}
#endif

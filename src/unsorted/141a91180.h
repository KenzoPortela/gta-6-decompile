#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a91180_32 s_1400016d0_33
#define s_141a91180_33 s_14002cd70_0

struct s_141a91180_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[4332];
            uint32_t f0x1114_32;
            uint32_t f0x1118_32;
            uint8_t _pad_0x111c[36];
            uint64_t f0x1140_64;
            uint8_t _pad_0x1148[144];
            uint64_t f0x11d8_64;
            uint16_t f0x11e0_16;
            uint8_t _pad_0x11e2[2];
            uint8_t f0x11e4_8;
            uint8_t _pad_0x11e5[3];
            uint64_t f0x11e8_64;
            uint16_t f0x11f0_16;
            uint8_t _pad_0x11f2[2];
            uint8_t f0x11f4_8;
            uint8_t _pad_0x11f5[523];
            uint64_t f0x1400_64;
            uint16_t f0x1408_16;
            uint8_t _pad_0x140a[2];
            uint8_t f0x140c_8;
            uint8_t _pad_0x140d[3];
            uint64_t f0x1410_64;
            uint16_t f0x1418_16;
            uint8_t _pad_0x141a[2];
            uint8_t f0x141c_8;
            uint8_t _pad_0x141d[515];
            uint32_t f0x1620_32;
            uint32_t f0x1624_32;
            uint64_t f0x1628_64;
            uint8_t _pad_0x1630[2296];
            uint64_t f0x1f28_64;
            uint32_t f0x1f30_32;
            uint8_t _pad_0x1f34[4];
            uint32_t f0x1f38_32;
            uint8_t _pad_0x1f3c[4];
            uint64_t f0x1f40_64;
            uint32_t f0x1f48_32;
            uint8_t _pad_0x1f4c[4];
            uint32_t f0x1f50_32;
            uint8_t _pad_0x1f54[12];
            uint32_t f0x1f60_32;
            uint32_t f0x1f64_32;
            uint64_t f0x1f68_64;
            uint8_t _pad_0x1f70[4];
            uint32_t f0x1f74_32;
            uint64_t f0x1f78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4573];
            uint64_t f0x11dd_64;
            uint8_t _pad1_0x11e5[8];
            uint64_t f0x11ed_64;
            uint8_t _pad1_0x11f5[528];
            uint64_t f0x1405_64;
            uint8_t _pad1_0x140d[8];
            uint64_t f0x1415_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91180_0) == 8064, "");
struct s_141a91180_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91180_34) == 24, "");
struct s_141a91180_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91180_35) == 24, "");

struct s_141a91180_0;

extern uint8_t g_147645690[];
extern uint32_t g_147645694;
extern uint64_t g_1476456a0;

void sub_141a91180(struct s_141a91180_0 *a1);
void sub_141a91770(uint32_t a1);
void sub_141a91980(uint32_t a1);

#ifdef __cplusplus
}
#endif

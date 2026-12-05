#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cd6000_0 s_14016c040_0
#define s_144cd6000_32 s_1402a20c0_32
#define s_144cd60a0_32 s_140001440_32
#define s_144cd60a0_35 s_140006000_32
#define s_144cd60a0_36 s_14027aab0_32
#define s_144cd60a0_37 s_140004ce0_1

struct s_144cd60a0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[316];
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[32];
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint32_t f0x188_32;
            uint32_t f0x18c_32;
            uint8_t _pad_0x190[8];
            uint64_t f0x198_64;
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[212];
            uint64_t f0x278_64;
            uint8_t _pad_0x280[117];
            uint32_t f0x2f5_32;
            uint16_t f0x2f9_16;
            uint32_t f0x2fb_32;
            uint16_t f0x2ff_16;
            uint64_t f0x301_64;
            uint8_t _pad_0x309[10];
            uint16_t f0x313_16;
            uint8_t f0x315_8;
            uint8_t _pad_0x316[2];
            uint64_t f0x318_64;
            uint8_t _pad_0x320[40];
            uint64_t f0x348_64;
            uint64_t f0x350_64;
            uint8_t _pad_0x358[564];
            uint8_t f0x58c_8;
            uint8_t _pad_0x58d[25];
            uint32_t f0x5a6_32;
            uint8_t f0x5aa_8;
            uint8_t f0x5ab_8;
            uint8_t f0x5ac_8;
            uint8_t f0x5ad_8;
            uint8_t f0x5ae_8;
            uint8_t f0x5af_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[775];
            uint64_t f0x307_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd60a0_0) == 1456, "");
struct s_144cd60a0_1 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
    uint8_t _pad_0x428[192];
    uint8_t f0x4e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd60a0_1) == 1257, "");
struct s_144cd60a0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd60a0_33) == 32, "");
struct s_144cd60a0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cd60a0_34) == 16, "");

struct s_14016c040_0;
struct s_144cd60a0_0;
struct s_144cd60a0_1;

extern const v256_t g_1461857e0;

uint128_t sub_144cd5fc0(uint128_t a1, float a2, float a3);
void sub_144cd6000(struct s_144cd6000_0 *a1);
void sub_144cd60a0(struct s_144cd60a0_0 *a1, struct s_144cd60a0_1 *a2);

#ifdef __cplusplus
}
#endif

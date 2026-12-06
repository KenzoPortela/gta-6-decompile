#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144991e10_1 s_1400016d0_33
#define s_144991e10_35 s_1400b2bd0_32
#define s_144991e10_36 s_1400b2bd0_32
#define s_144991e10_2 s_1400b3550_1
#define s_144991e10_33 s_1400262f0_0
#define s_144991e10_34 s_1400df830_33
#define s_144991e10_38 s_14026c2d0_33

struct s_144991e10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991e10_0) == 32, "");
struct s_144991e10_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991e10_32) == 162, "");
struct s_144991e10_37 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144991e10_37) == 7864, "");

struct s_144991e10_0;
struct s_1400016d0_33;
struct s_1400b3550_1;

void sub_144991e10(struct s_144991e10_0 *a1, struct s_144991e10_1 *a2, struct s_144991e10_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

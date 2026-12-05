#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb2170_0 s_14003bdc0_0
#define s_144fb2170_32 s_144dd1b90_32
#define s_144fb2290_34 s_1407c4390_34

struct s_144fb2170_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[43];
            uint8_t f0x2b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2170_1) == 44, "");
struct s_144fb2290_0 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2290_0) == 48, "");
struct s_144fb2290_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[20];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2290_32) == 52, "");
struct s_144fb2290_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2290_33) == 56, "");

struct s_14003bdc0_0;
struct s_144fb2170_1;
struct s_144fb2290_0;

extern const uint8_t g_14676d404[];

void sub_144fb2170(struct s_144fb2170_0 *a1, struct s_144fb2170_1 *a2);
uint64_t sub_144fb2290(struct s_144fb2290_0 *a1);

#ifdef __cplusplus
}
#endif

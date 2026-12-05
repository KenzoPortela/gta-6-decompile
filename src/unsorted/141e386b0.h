#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e386b0_1 s_140bb2c30_34

struct s_141e386b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e386b0_0) == 20, "");
struct s_141e386b0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad1_0x24[36];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e386b0_32) == 80, "");
struct s_141e386b0_33 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e386b0_33) == 28, "");
struct s_141e386b0_34 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[38];
            uint64_t f0x26_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e386b0_34) == 46, "");
struct s_141e386b0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[38];
            uint64_t f0x26_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e386b0_35) == 46, "");

struct s_141e386b0_0;
struct s_140bb2c30_34;

void sub_141e386b0(struct s_141e386b0_0 *a1, struct s_141e386b0_1 *a2);

#ifdef __cplusplus
}
#endif

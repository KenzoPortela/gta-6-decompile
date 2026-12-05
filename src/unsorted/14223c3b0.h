#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14223c3b0_32 s_140001550_32
#define s_14223c3b0_36 s_140004ce0_1
#define s_14223c3b0_37 s_140003a10_33
#define s_14223c3b0_38 s_140003fc0_33

struct s_14223c3b0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[17];
    uint64_t f0x3d_64;
    uint8_t _pad_0x45[27];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[64];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[16];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c3b0_1) == 260, "");
struct s_14223c3b0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[17];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c3b0_33) == 296, "");
struct s_14223c3b0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[284];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c3b0_34) == 296, "");
struct s_14223c3b0_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[216];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[16];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[12];
            uint64_t f0x120_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c3b0_35) == 296, "");
#define s_14223c3b0_0 class_14619ce68

struct class_14619ce68;
struct s_14223c3b0_1;


#ifdef __cplusplus
}
#endif

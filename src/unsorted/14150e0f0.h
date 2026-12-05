#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150e0f0_34 s_140007210_32
#define s_14150e0f0_37 s_140032130_34
#define s_14150e0f0_38 s_140015330_32

struct s_14150e0f0_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0f0_0) == 44, "");
struct s_14150e0f0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0f0_32) == 97, "");
struct s_14150e0f0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[28];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0f0_33) == 189, "");
struct s_14150e0f0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0f0_35) == 16, "");
struct s_14150e0f0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint8_t f0x6a_8;
            uint8_t _pad1_0x6b[1];
            uint16_t f0x6c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e0f0_36) == 140, "");
struct s_14150e380_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[78];
    uint8_t f0x76_8;
    uint8_t _pad_0x77[1];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[56];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e380_0) == 188, "");
struct s_14150e380_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150e380_32) == 13, "");

struct s_14150e0f0_0;
struct s_14150e380_0;

int8_t sub_14150e0f0(struct s_14150e0f0_0 *a1);
void sub_14150e380(struct s_14150e380_0 *a1, uint128_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif

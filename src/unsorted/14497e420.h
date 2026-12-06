#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497eba0_0 s_14497e4a0_0
#define s_14497eba0_16 s_14497e4a0_32
#define s_14497e550_32 s_14497e550_16
#define s_14497e6c0_0 s_14497e5b0_0
#define s_14497e730_0 s_14497e5b0_0
#define s_14497e8c0_0 s_14497e5b0_0
#define s_14497e970_0 s_14497e5b0_0
#define s_14497e710_0 s_1406ddb80_34
#define s_14497e970_33 s_14002dec0_2

struct s_14497e420_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[320];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e420_0) == 376, "");
struct s_14497e4a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[128];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[212];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[40];
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e4a0_0) == 560, "");
struct s_14497e4a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[96];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[64];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e4a0_32) == 256, "");
struct s_14497e550_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[528];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e550_0) == 552, "");
struct s_14497e550_16 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e550_16) == 41, "");
struct s_14497e5b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[96];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[4];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[112];
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            uint8_t f0x128_8;
            uint8_t _pad_0x129[79];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint8_t _pad_0x188[8];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[4];
            uint64_t f0x198_64;
            uint8_t _pad_0x1a0[24];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[76];
            uint64_t f0x210_64;
            uint8_t _pad_0x218[8];
            uint64_t f0x220_64;
            uint64_t f0x228_64;
            uint64_t f0x230_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[376];
            uint64_t f0x178_64;
            uint8_t _pad1_0x180[56];
            uint64_t f0x1b8_64;
            uint64_t f0x1c0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e5b0_0) == 568, "");
struct s_14497e670_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[360];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e670_0) == 560, "");
struct s_14497e670_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e670_32) == 41, "");
struct s_14497e730_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e730_32) == 76, "");
struct s_14497e730_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e730_33) == 76, "");
struct s_14497e8c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e8c0_32) == 88, "");
struct s_14497e970_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[31];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497e970_32) == 80, "");

struct s_14497e420_0;
struct s_14497e4a0_0;
struct s_14497e550_0;
struct s_14497e5b0_0;
struct s_14497e670_0;
struct s_14497e5b0_0;
struct s_1406ddb80_34;
struct s_14497e5b0_0;
struct s_14497e5b0_0;
struct s_14497e5b0_0;
struct s_14497e4a0_0;
struct s_14497e4a0_32;

void sub_14497e420(struct s_14497e420_0 *a1);
void sub_14497e4a0(struct s_14497e4a0_0 *a1);
void sub_14497e550(struct s_14497e550_0 *a1);
uint64_t sub_14497e5b0(struct s_14497e5b0_0 *a1);
uint64_t sub_14497e670(struct s_14497e670_0 *a1);
uint64_t sub_14497e6c0(struct s_14497e6c0_0 *a1);
void *sub_14497e710(struct s_14497e710_0 *a1);
void sub_14497e730(struct s_14497e730_0 *a1);
void sub_14497e8c0(struct s_14497e8c0_0 *a1);
void sub_14497e970(struct s_14497e970_0 *a1);
struct s_14497eba0_16 *sub_14497eba0(struct s_14497eba0_0 *a1);

#ifdef __cplusplus
}
#endif

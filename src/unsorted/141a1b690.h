#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1b690_33 s_1402bd670_32
#define s_141a1b740_36 s_14041fc70_0
#define s_141a1b740_37 s_14041fc70_0
#define s_141a1ba80_32 s_14041fc70_0
#define s_141a1bbd0_0 s_14041fc70_0
#define s_141a1b740_35 s_140fb28f0_32
#define s_141a1ba80_0 s_140fb28f0_32
#define s_141a1b690_34 s_1412dc7a0_34
#define s_141a1bc20_0 s_141a1b740_0
#define s_141a1b740_32 s_140007210_32
#define s_141a1b740_33 s_140057c80_38
#define s_141a1b740_34 s_140057c80_38
#define s_141a1b740_38 s_140057c80_38
#define s_141a1bc20_34 s_140b604b0_33
#define s_141a1bd80_0 s_140007210_32
#define s_141a1bd80_32 s_1401ca7b0_38
#define s_140fb28f0_32 s_1401ca7b0_38

struct s_141a1b690_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b690_1) == 185, "");
struct s_141a1b690_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b690_2) == 24, "");
struct s_141a1b690_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b690_32) == 81, "");
struct s_141a1b740_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b740_0) == 144, "");
struct s_141a1b740_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b740_2) == 32, "");
struct s_141a1bc20_32 {
    uint8_t _pad_0x0[768];
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1bc20_32) == 776, "");
struct s_141a1bc20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[376];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[232];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[32];
    uint64_t f0x2a8_64;
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[72];
    uint64_t f0x310_64;
    uint8_t _pad_0x318[16];
    uint64_t f0x328_64;
    uint64_t f0x330_64;
    uint64_t f0x338_64;
    uint8_t _pad_0x340[8];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
    uint64_t f0x358_64;
    uint8_t _pad_0x360[8];
    uint64_t f0x368_64;
    uint64_t f0x370_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1bc20_33) == 888, "");

struct s_141a1b690_1;
struct s_141a1b690_2;
struct s_141a1b740_0;
struct s_141a1b740_2;
struct s_1401ca7b0_38;
struct s_14041fc70_0;
struct s_141a1b740_0;
struct s_140007210_32;

void sub_141a1b690(uint64_t a1, struct s_141a1b690_1 *a2, struct s_141a1b690_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_141a1b740(struct s_141a1b740_0 *a1, void *a2, struct s_141a1b740_2 *a3, uint8_t a4);
void sub_141a1ba80(struct s_141a1ba80_0 *a1, void *a2, uint64_t a3);
uint128_t sub_141a1bbd0(struct s_141a1bbd0_0 *a1);
void sub_141a1bc20(struct s_141a1bc20_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4);
void sub_141a1bd80(struct s_141a1bd80_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

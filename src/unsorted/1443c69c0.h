#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c69c0_41 s_140004430_0
#define s_1443c69c0_34 s_140006660_0
#define s_1443c69c0_37 s_140006660_34
#define s_1443c69c0_44 s_140006660_38
#define s_1443c69c0_2 s_14003e7a0_35
#define s_1443c69c0_3 s_140014c20_0
#define s_1443c69c0_32 s_140001550_32
#define s_1443c69c0_35 s_1400b7600_39
#define s_1443c69c0_36 s_14006bd80_33
#define s_1443c69c0_39 s_140007210_32
#define s_1443c69c0_40 s_140003a10_33
#define s_1443c69c0_42 s_140003a10_33
#define s_1443c69c0_43 s_140003a10_33

struct s_1443c69c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[2];
    uint8_t f0x33_8;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c69c0_0) == 56, "");
struct s_1443c69c0_33 {
    uint8_t _pad_0x0[4616];
    uint64_t f0x1208_64;
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[4];
    uint64_t f0x1218_64;
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[112];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c69c0_33) == 4784, "");
struct s_1443c69c0_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c69c0_38) == 72, "");

struct s_1443c69c0_0;
struct s_14003e7a0_35;
struct s_140014c20_0;

uint64_t sub_1443c69c0(struct s_1443c69c0_0 *a1, uint32_t a2, struct s_1443c69c0_2 *a3, struct s_1443c69c0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

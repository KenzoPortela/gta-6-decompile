#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c62e0_41 s_140004430_0
#define s_1443c62e0_34 s_140006660_0
#define s_1443c62e0_46 s_140006660_38
#define s_1443c62e0_32 s_140001550_32
#define s_1443c62e0_35 s_1400065c0_32
#define s_1443c62e0_37 s_14006bd80_33
#define s_1443c62e0_39 s_140007210_32
#define s_1443c62e0_40 s_140003a10_33
#define s_1443c62e0_43 s_140003ab0_36
#define s_1443c62e0_44 s_140003a10_33
#define s_1443c62e0_45 s_140003a10_33

struct s_1443c62e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c62e0_0) == 64, "");
struct s_1443c62e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[14];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c62e0_33) == 40, "");
struct s_1443c62e0_36 {
    uint8_t _pad_0x0[4376];
    uint64_t f0x1118_64;
    uint8_t _pad_0x1120[240];
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[4];
    uint64_t f0x1218_64;
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c62e0_36) == 4784, "");
struct s_1443c62e0_38 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c62e0_38) == 72, "");
struct s_1443c62e0_42 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c62e0_42) == 16, "");

struct s_1443c62e0_0;

uint64_t sub_1443c62e0(struct s_1443c62e0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

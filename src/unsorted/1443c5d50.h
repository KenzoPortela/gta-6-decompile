#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443c5d50_0 s_1401d77d0_1
#define s_1443c5df0_0 s_1401d77d0_1
#define s_1443c6070_33 s_1401d77d0_1
#define s_1443c6250_0 s_1401d77d0_1
#define s_1443c5d50_32 s_140001550_32
#define s_1443c5df0_32 s_140001550_32
#define s_1443c5df0_34 s_140569330_43
#define s_1443c5df0_35 s_140178310_34
#define s_1443c6070_32 s_140001550_32
#define s_1443c6070_34 s_140052c00_37
#define s_1443c6070_37 s_1400065c0_32
#define s_1443c6070_38 s_14006bd80_33
#define s_1443c6250_32 s_140001550_32
#define s_1443c6250_33 s_1443c5d50_33

struct s_1443c5d50_33 {
    uint8_t _pad_0x0[4616];
    uint64_t f0x1208_64;
    uint32_t f0x1210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c5d50_33) == 4628, "");
struct s_1443c5df0_33 {
    uint8_t _pad_0x0[4392];
    uint64_t f0x1128_64;
    uint8_t _pad_0x1130[8];
    uint32_t f0x1138_32;
    uint8_t _pad_0x113c[196];
    uint64_t f0x1200_64;
    uint8_t _pad_0x1208[8];
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[4];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[120];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c5df0_33) == 4768, "");
struct s_1443c6070_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c6070_0) == 56, "");
struct s_1443c6070_35 {
    uint8_t _pad_0x0[4376];
    uint64_t f0x1118_64;
    uint8_t _pad_0x1120[8];
    uint64_t f0x1128_64;
    uint8_t _pad_0x1130[224];
    uint32_t f0x1210_32;
    uint8_t _pad_0x1214[4];
    uint64_t f0x1218_64;
    uint8_t _pad_0x1220[120];
    uint64_t f0x1298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c6070_35) == 4768, "");
struct s_1443c6070_36 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443c6070_36) == 64, "");

struct s_1401d77d0_1;
struct s_1401d77d0_1;
struct s_1443c6070_0;
struct s_1401d77d0_1;

uint64_t sub_1443c5d50(struct s_1443c5d50_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);
uint64_t sub_1443c5df0(struct s_1443c5df0_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint64_t a5, uint32_t a6);
uint64_t sub_1443c6070(struct s_1443c6070_0 *a1, int32_t a2);
uint64_t sub_1443c6250(struct s_1443c6250_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

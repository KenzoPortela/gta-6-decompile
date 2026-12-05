#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e7e620_35 s_140004430_0
#define s_144e7e620_40 s_140006660_38
#define s_144e7e620_0 s_1443c6070_36
#define s_144e7e620_36 s_1443c67c0_38
#define s_144e7e620_32 s_140001550_32
#define s_144e7e620_33 s_140003a10_33
#define s_144e7e620_34 s_140003a10_33
#define s_144e7e620_38 s_140003a10_33
#define s_144e7e620_43 s_144e7e620_42
#define s_144e7e620_44 s_140003a10_33
#define s_144e7e620_45 s_140003a10_33
#define s_144e7e620_46 s_140003a10_33
#define s_144e7e620_47 s_140003a10_33
#define s_144e7e620_48 s_140003a10_33
#define s_144e7e620_49 s_140003a10_33
#define s_144e7e620_50 s_140003a10_33
#define s_144e7e620_51 s_140003a10_33
#define s_144e7ee50_0 s_1401d77d0_1

struct s_144e7e620_16 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[16];
    uint8_t f0x12c0_8;
    uint8_t f0x12c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e620_16) == 4802, "");
struct s_144e7e620_37 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3167];
    uint64_t f0xc68_64;
    uint64_t f0xc70_64;
    uint64_t f0xc78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e620_37) == 3200, "");
struct s_144e7e620_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[39];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e620_39) == 84, "");
struct s_144e7e620_41 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e620_41) == 11, "");
struct s_144e7e620_42 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[79];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e7e620_42) == 104, "");

struct s_1443c6070_36;
struct s_144e7e620_16;
struct s_1401d77d0_1;

struct s_144e7e620_16 *sub_144e7e620(struct s_144e7e620_0 *a1, int32_t a2, struct s_144e7ee50_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

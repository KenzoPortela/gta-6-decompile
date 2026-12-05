#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f9dd0_0 s_1406b7ae0_0
#define s_1454f9dd0_32 s_14003d350_38
#define s_1454f9dd0_33 s_14003d350_38
#define s_1454f9dd0_34 s_140001440_34
#define s_1454f9dd0_35 s_140001440_34
#define s_1454f9dd0_36 s_1400019e0_34
#define s_1454f9dd0_37 s_1400019e0_34
#define s_1454f9dd0_38 s_140001440_34
#define s_1454f9dd0_39 s_140001440_34

struct s_1454f9dd0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t _pad_0x64[20];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t f0xba_8;
    uint8_t f0xbb_8;
    uint8_t _pad_0xbc[20];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[22];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[116];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f9dd0_1) == 360, "");

struct s_1406b7ae0_0;
struct s_1454f9dd0_1;

struct s_1454f9dd0_0 *sub_1454f9dd0(struct s_1454f9dd0_0 *a1, struct s_1454f9dd0_1 *a2);

#ifdef __cplusplus
}
#endif

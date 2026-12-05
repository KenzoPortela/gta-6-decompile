#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14544fd70_1 s_1400016d0_33
#define s_14544fd70_35 s_140394a80_0
#define s_14544fd70_3 s_140d6d1d0_35
#define s_14544fd70_33 s_1402735c0_35
#define s_14544fd70_34 s_140e41150_34
#define s_144e6e530_1 s_1400704c0_1

struct s_14544fd70_2 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t _pad_0x32[14];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[30];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[62];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544fd70_2) == 168, "");
struct s_14544fd70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14544fd70_32) == 16, "");

struct s_1400704c0_1;
struct s_1400016d0_33;
struct s_14544fd70_2;
struct s_140d6d1d0_35;

int32_t sub_14544fd70(struct s_144e6e530_1 *a1, struct s_14544fd70_1 *a2, struct s_14544fd70_2 *a3, struct s_14544fd70_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif

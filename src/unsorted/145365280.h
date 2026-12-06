#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145365280_32 s_1401338a0_32
#define s_1453652f0_33 s_140f88430_44
#define s_1453652f0_34 s_1400faaa0_2
#define s_1453652f0_35 s_140293e90_2
#define s_1453652f0_36 s_1400535c0_34
#define s_1453652f0_37 s_140096f50_44
#define s_1453652f0_38 s_140293e90_2
#define s_1453652f0_39 s_1400535c0_34
#define s_1453652f0_40 s_140096f50_44

struct s_1453652f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[30];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453652f0_0) == 129, "");
#define s_1453652f0_32 class_1463e5de0

struct s_1453652f0_0;

void sub_145365280(void);
void sub_1453652f0(struct s_1453652f0_0 *a1);

#ifdef __cplusplus
}
#endif

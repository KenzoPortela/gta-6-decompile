#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ba2d10_1 s_1400016d0_33
#define s_143ba39e0_1 s_1400016d0_33
#define s_143ba2d10_34 s_143ba2d10_32
#define s_143ba2d10_36 s_143ba2d10_32
#define s_143ba37a0_0 s_143ba2d10_32
#define s_143ba2d10_33 s_1400095e0_32
#define s_143ba2d10_35 s_1400095e0_32
#define s_143ba2d10_37 s_1400095e0_32
#define s_143ba3890_2 s_14003aff0_32
#define s_143ba3900_0 s_140040610_33
#define s_143ba39e0_0 s_14029c7e0_0
#define s_141a8d750_1 s_1400016d0_33

struct s_143ba2d10_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba2d10_0) == 130, "");
struct s_143ba2d10_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[35];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba2d10_32) == 146, "");
struct s_143ba3970_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[5];
    uint8_t f0x77_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba3970_0) == 120, "");

struct s_1400016d0_33;
struct s_143ba2d10_0;
struct s_1400016d0_33;
struct s_143ba2d10_32;
struct s_14003aff0_32;
struct s_140040610_33;
struct s_143ba3970_0;
struct s_14029c7e0_0;
struct s_1400016d0_33;

void sub_143ba2d10(struct s_143ba2d10_0 *a1, struct s_143ba2d10_1 *a2, struct s_141a8d750_1 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint8_t a11, uint64_t a12);
uint64_t sub_143ba37a0(struct s_143ba37a0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_143ba3890(void *a1, uint16_t a2, struct s_143ba3890_2 *a3);
uint64_t sub_143ba38d0(void *a1, void *a2, uint128_t a3, uint128_t a4);
uint64_t sub_143ba3900(struct s_143ba3900_0 *a1, uint32_t a2, void *a3);
uint64_t sub_143ba3970(struct s_143ba3970_0 *a1);
uint64_t sub_143ba39e0(struct s_143ba39e0_0 *a1, struct s_143ba39e0_1 *a2);

#ifdef __cplusplus
}
#endif

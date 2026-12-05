#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14172ef40_0 s_1406ca770_0
#define s_14172f240_0 s_1406ca770_0
#define s_14172f260_0 s_1406ca770_0
#define s_14172f280_0 s_140e054f0_0
#define s_14172f2e0_1 s_14172ef40_32
#define s_14172ef40_33 s_1400b8f40_32
#define s_14172ef40_34 s_14000b5b0_33

struct s_14172ef40_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[6168];
    uint64_t f0x1850_64;
    uint16_t f0x1858_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172ef40_32) == 6234, "");

struct s_1406ca770_0;
struct s_1406ca770_0;
struct s_1406ca770_0;
struct s_140e054f0_0;
struct s_14172ef40_32;

uint128_t sub_14172ef40(struct s_14172ef40_0 *a1);
void sub_14172f240(struct s_14172f240_0 *a1, uint32_t a2);
uint128_t sub_14172f260(struct s_14172f260_0 *a1);
void sub_14172f280(struct s_14172f280_0 *a1, uint8_t a2);
void sub_14172f2e0(uint32_t a1, struct s_14172f2e0_1 *a2);

#ifdef __cplusplus
}
#endif

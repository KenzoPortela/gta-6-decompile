#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144831840_2 s_140118050_0

struct s_144831840_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[47];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[207];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[27];
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[1];
    uint8_t f0x175_8;
    uint8_t f0x176_8;
    uint8_t f0x177_8;
    uint8_t f0x178_8;
    uint8_t f0x179_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144831840_0) == 378, "");

struct s_144831840_0;
struct s_140118050_0;

void *sub_144831840(struct s_144831840_0 *a1, void *a2, struct s_144831840_2 *a3, uint128_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

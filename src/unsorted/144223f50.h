#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144223f50_32 s_14000b830_32
#define s_144223f50_33 s_14001b020_1

struct s_144223f50_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[7];
    uint64_t f0xa8_64;
    uint16_t f0xb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144223f50_0) == 178, "");
struct s_144223f50_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[210];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144223f50_1) == 251, "");

struct s_144223f50_0;
struct s_144223f50_1;

float sub_144223f50(struct s_144223f50_0 *a1, struct s_144223f50_1 *a2);

#ifdef __cplusplus
}
#endif

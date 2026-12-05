#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436ed680_34 s_1401afbd0_36
#define s_1436ed680_32 s_140001200_32
#define s_1436ed680_35 s_140002320_36

struct s_1436ed680_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[404];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436ed680_33) == 504, "");

uint64_t sub_1436ed680(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

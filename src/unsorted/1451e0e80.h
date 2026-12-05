#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451e0e80_1 s_1400016d0_33

struct s_1451e0e80_0 {
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e0e80_0) == 106, "");
#define s_1451e0e80_32 class_1463e5de0

struct s_1451e0e80_0;
struct s_1400016d0_33;

void *sub_1451e0e80(struct s_1451e0e80_0 *a1, struct s_1451e0e80_1 *a2);

#ifdef __cplusplus
}
#endif

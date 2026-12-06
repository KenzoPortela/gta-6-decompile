#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df8050_33 s_143df77f0_32
#define s_1453c7f30_0 s_1406b19e0_16

struct s_143df8050_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df8050_32) == 24, "");

struct s_1406b19e0_16;

uint64_t sub_143df7fe0(struct s_1453c7f30_0 *a1, uint32_t a2, uint64_t a3);
uint64_t sub_143df8050(void *a1);

#ifdef __cplusplus
}
#endif

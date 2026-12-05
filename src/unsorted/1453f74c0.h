#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f74c0_0 s_1408477a0_0
#define s_1453f74c0_2 s_140040120_33

struct s_1453f74c0_3 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f74c0_3) == 24, "");

struct s_1408477a0_0;
struct s_140040120_33;
struct s_1453f74c0_3;

void *sub_1453f74c0(struct s_1453f74c0_0 *a1, uint32_t a2, struct s_1453f74c0_2 *a3, struct s_1453f74c0_3 *a4);

#ifdef __cplusplus
}
#endif

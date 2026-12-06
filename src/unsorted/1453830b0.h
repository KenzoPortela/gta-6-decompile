#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453830e0_0 s_1420617c0_0
#define s_145383100_32 s_140001550_32
#define s_145383100_33 s_140003a10_33
#define s_145383100_35 s_140003a10_33

struct s_145383100_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145383100_34) == 4784, "");

struct s_1420617c0_0;

uint64_t sub_1453830b0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1453830e0(struct s_1453830e0_0 *a1);
uint64_t sub_145383100(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint16_t a5, uint16_t a6);

#ifdef __cplusplus
}
#endif

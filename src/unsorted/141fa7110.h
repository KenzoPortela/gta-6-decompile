#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa7110_0 s_1403e36d0_32
#define s_141fa7110_32 s_140001550_32
#define s_141fa7110_33 s_140003a10_33
#define s_141fa7110_36 s_140003a10_33

struct s_141fa7110_34 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[864];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa7110_34) == 5128, "");
#define s_141fa7110_35 class_1462e6510

struct s_1403e36d0_32;

uint64_t sub_141fa7110(struct s_141fa7110_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d06f60_32 s_140073030_34
#define s_142d06f60_33 s_140001440_32
#define s_142d06f60_34 s_140001440_32
#define s_142d06f60_35 s_1405d3ec0_32
#define s_142d06f60_36 s_140437550_32
#define s_142d06f60_37 s_140001440_32
#define s_142d06f60_38 s_1405d3ec0_32

struct s_142d06f60_0 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d06f60_0) == 344, "");

struct class_1466cc510;
struct s_142d06f60_0;

void sub_142d06f60(struct s_142d06f60_0 *a1, struct class_1466cc510 *a2);

#ifdef __cplusplus
}
#endif

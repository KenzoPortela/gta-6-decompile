#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f97be0_0 s_14015bd30_0
#define s_141f97be0_32 s_140686490_0
#define s_141f97be0_33 s_14071be30_34
#define s_141f97be0_36 s_140026960_0
#define s_141f97be0_37 s_1402969b0_46

struct s_141f97be0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f97be0_34) == 24, "");
struct s_141f97be0_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[20];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f97be0_35) == 157, "");

struct s_140103c40_1;
struct s_14015bd30_0;

void sub_141f97be0(struct s_141f97be0_0 *a1, void *a2, uint64_t a3, struct s_140103c40_1 *a4);

#ifdef __cplusplus
}
#endif

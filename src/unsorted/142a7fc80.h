#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a7fc80_0 s_141d11960_0
#define s_142a7fc80_32 s_141d11960_32
#define s_142a7fc80_33 s_141d11960_33
#define s_142a7fc80_34 s_140055dd0_32

struct s_142a7fc80_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fc80_1) == 80, "");
struct s_142a7fc80_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7fc80_35) == 72, "");

struct s_141d11960_0;
struct s_142a7fc80_1;

void sub_142a7fc80(struct s_142a7fc80_0 *a1, struct s_142a7fc80_1 *a2);

#ifdef __cplusplus
}
#endif

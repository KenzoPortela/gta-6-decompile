#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142156860_34 s_14041fc70_0
#define s_142156860_32 s_140055dd0_32
#define s_142156860_33 s_140adf960_34

struct s_142156860_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142156860_2) == 24, "");

struct s_142156860_2;

uint64_t sub_142156860(uint64_t a1, uint64_t a2, struct s_142156860_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

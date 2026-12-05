#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142554270_32 s_1400016d0_33
#define s_142554270_33 s_140003c30_33
#define s_142554270_34 s_140001440_34

struct s_142554270_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[60];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142554270_0) == 144, "");

struct s_142554270_0;

void sub_142554270(struct s_142554270_0 *a1);

#ifdef __cplusplus
}
#endif

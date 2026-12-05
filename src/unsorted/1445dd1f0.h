#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dd1f0_0 s_1402bc1e0_32
#define s_1445dd1f0_35 s_1402bd670_32
#define s_1445dd1f0_37 s_1402bd670_32
#define s_1445dd1f0_34 s_140596330_39
#define s_1445dd1f0_33 s_140057970_32
#define s_1445dd1f0_36 s_140003ab0_36

struct s_1445dd1f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dd1f0_32) == 24, "");

struct s_1402bc1e0_32;

void sub_1445dd1f0(struct s_1445dd1f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

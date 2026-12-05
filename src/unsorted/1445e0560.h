#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445e0560_0 s_1402bc1e0_32
#define s_1445e0560_36 s_1402bc1e0_32
#define s_1445e0560_40 s_1402bd670_32
#define s_1445e0560_37 s_14041fc70_0
#define s_1445e0560_35 s_140596330_32
#define s_1445e0560_39 s_140596330_39
#define s_1445e0560_33 s_1401a0620_0
#define s_1445e0560_38 s_140003ab0_36

struct s_1445e0560_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e0560_32) == 24, "");
#define s_1445e0560_34 class_14663e220

struct s_1402bc1e0_32;

void sub_1445e0560(struct s_1445e0560_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

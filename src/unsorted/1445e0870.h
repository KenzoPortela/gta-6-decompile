#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445e0870_0 s_1402bc1e0_32
#define s_1445e0870_34 s_1402bd670_32
#define s_1445e0870_36 s_1402bd670_32
#define s_1445e0870_33 s_140596330_39
#define s_1445e0870_1 s_1400b0050_34
#define s_1445e0870_35 s_140001140_32

struct s_1445e0870_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445e0870_32) == 24, "");

struct s_1402bc1e0_32;
struct s_1400b0050_34;

void sub_1445e0870(struct s_1445e0870_0 *a1, struct s_1445e0870_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f9a270_32 s_140005030_32
#define s_141f9a270_33 s_1400027a0_34
#define s_141f9a270_34 s_140003c30_33
#define s_141f9a270_36 s_140080b90_33
#define s_141f9a270_37 s_140298d00_33
#define s_141f9a270_38 s_1400019e0_34

struct s_141f9a270_35 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[136];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f9a270_35) == 284, "");

void sub_141f9a270(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

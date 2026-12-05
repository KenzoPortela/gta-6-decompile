#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141827d60_32 s_1400f9670_36
#define s_141827d60_34 s_1400262f0_0
#define s_141827d60_35 s_140121f20_32
#define s_141827d60_36 s_140003a10_33
#define s_141827d60_37 s_140121f20_32
#define s_141827d60_38 s_140003a10_33
#define s_141827d60_39 s_140003fc0_36

struct s_141827d60_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827d60_33) == 50, "");

void sub_141827d60(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

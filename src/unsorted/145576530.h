#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145576530_35 s_140004430_0
#define s_145576530_32 s_140001550_32
#define s_145576530_33 s_140003a10_33
#define s_145576530_34 s_1400313f0_36
#define s_145576530_37 s_140014c60_34
#define s_145576530_39 s_140014c60_34
#define s_145576530_40 s_14002eb40_36

struct s_145576530_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145576530_36) == 48, "");
struct s_145576530_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145576530_38) == 48, "");

void sub_145576530(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14);

#ifdef __cplusplus
}
#endif

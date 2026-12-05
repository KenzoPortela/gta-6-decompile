#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f53850_32 s_140001440_34
#define s_142f53850_33 s_140050480_35
#define s_142f53850_34 s_1403f1440_32

struct s_142f53850_0 {
    uint8_t _pad_0x0[10848];
    uint32_t f0x2a60_32;
    uint8_t _pad_0x2a64[1000];
    uint8_t f0x2e4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f53850_0) == 11853, "");
struct s_142f53850_35 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[32972];
    uint32_t f0xac28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f53850_35) == 44076, "");

struct s_142f53850_0;

void sub_142f53850(struct s_142f53850_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

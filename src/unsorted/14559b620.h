#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14559b620_0 s_14002eb40_47
#define s_14559b620_32 s_1400095a0_32
#define s_14559b620_35 s_140066dc0_40

struct s_14559b620_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559b620_33) == 16, "");
struct s_14559b620_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14559b620_34) == 40, "");

struct s_14002eb40_47;

void sub_14559b620(struct s_14559b620_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

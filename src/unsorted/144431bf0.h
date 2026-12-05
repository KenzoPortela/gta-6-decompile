#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144431bf0_32 s_1400095a0_32
#define s_144431bf0_33 s_1400095a0_32
#define s_144431bf0_36 s_140066dc0_40

struct s_144431bf0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144431bf0_34) == 16, "");
struct s_144431bf0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144431bf0_35) == 40, "");

void sub_144431bf0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

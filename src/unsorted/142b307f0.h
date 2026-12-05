#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b307f0_32 s_140001550_33
#define s_142b308d0_0 s_140003fc0_0

struct s_142b307f0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b307f0_33) == 80, "");

struct s_140003fc0_0;

void sub_142b307f0(uint32_t a1);
void sub_142b308d0(struct s_142b308d0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14512a7f0_32 s_140007210_32

struct s_14512a7f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512a7f0_33) == 24, "");
struct s_14512a7f0_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[132];
    uint8_t f0x11c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14512a7f0_34) == 285, "");

void sub_14512a7f0(uint32_t a1);

#ifdef __cplusplus
}
#endif

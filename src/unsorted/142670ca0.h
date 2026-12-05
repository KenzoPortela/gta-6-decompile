#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142670ca0_34 s_142670ca0_33
#define s_142670ca0_35 s_142670ca0_33
#define s_142670ca0_36 s_142670ca0_33

struct s_142670ca0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142670ca0_32) == 96, "");
struct s_142670ca0_33 {
    uint8_t _pad_0x0[76];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142670ca0_33) == 88, "");

void sub_142670ca0(uint32_t a1);

#ifdef __cplusplus
}
#endif

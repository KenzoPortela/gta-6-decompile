#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142116c30_33 s_14069f1b0_33
#define s_142116c30_34 s_14001a900_38
#define s_142116c30_35 s_14006d3e0_33

struct s_142116c30_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142116c30_0) == 9, "");
struct s_142116c30_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142116c30_32) == 56, "");

struct s_142116c30_0;

void sub_142116c30(struct s_142116c30_0 *a1, float a2);

#ifdef __cplusplus
}
#endif

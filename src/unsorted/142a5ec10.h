#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a5ec10_0 s_140964080_52
#define s_142a5ec10_32 s_140964080_53
#define s_142a5ec10_35 s_140096f50_129
#define s_142a5ec10_36 s_1421775c9_0
#define s_142a5ec10_37 s_140096f50_129

struct s_142a5ec10_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5ec10_33) == 40, "");
struct s_142a5ec10_34 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[22];
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a5ec10_34) == 170, "");

struct s_140964080_52;

void sub_142a5ec10(struct s_142a5ec10_0 *a1);

#ifdef __cplusplus
}
#endif

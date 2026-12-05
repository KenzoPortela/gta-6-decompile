#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f56870_32 s_140080cb0_32

struct s_142f56870_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[13];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f56870_0) == 50, "");

struct s_142f56870_0;

void sub_142f56870(struct s_142f56870_0 *a1);

#ifdef __cplusplus
}
#endif

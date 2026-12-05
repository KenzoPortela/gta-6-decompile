#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142260630_0 s_14000bb40_32

struct s_142260630_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[175];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint16_t f0xd0_16;
    uint8_t f0xd2_8;
    uint8_t _pad_0xd3[1];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142260630_32) == 216, "");

struct s_14000bb40_32;

void sub_142260630(struct s_142260630_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

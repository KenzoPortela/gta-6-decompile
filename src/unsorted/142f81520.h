#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f81520_32 s_140001440_34

struct s_142f81520_0 {
    uint8_t _pad_0x0[313];
    uint8_t f0x139_8;
    uint8_t _pad_0x13a[30];
    uint8_t f0x158_8;
    uint8_t _pad_0x159[587];
    uint32_t f0x3a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f81520_0) == 936, "");

struct s_142f81520_0;

void sub_142f81520(struct s_142f81520_0 *a1);

#ifdef __cplusplus
}
#endif

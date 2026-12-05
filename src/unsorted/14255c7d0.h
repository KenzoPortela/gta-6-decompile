#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14255c870_0 s_14255c7d0_0
#define s_14255c7d0_32 s_140007210_32
#define s_14255c870_32 s_14255c7d0_32
#define s_14255c870_33 s_140001440_32

struct s_14255c7d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[184];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[20];
    uint32_t f0x104_32;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14255c7d0_0) == 305, "");

struct s_14255c7d0_0;
struct s_14255c7d0_0;

void sub_14255c7d0(struct s_14255c7d0_0 *a1);
void sub_14255c870(struct s_14255c870_0 *a1);

#ifdef __cplusplus
}
#endif

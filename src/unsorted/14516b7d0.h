#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14516b8b0_0 s_14025b880_0
#define s_14516b7d0_32 s_140095b30_0

struct s_14516b8b0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14516b8b0_32) == 48, "");

struct s_14025b880_0;

void *sub_14516b7d0(void);
void sub_14516b870(void);
void *sub_14516b880(void *a1);
void *sub_14516b8b0(struct s_14516b8b0_0 *a1);

#ifdef __cplusplus
}
#endif

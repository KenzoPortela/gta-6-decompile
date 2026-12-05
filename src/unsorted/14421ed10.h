#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14421ed10_32 s_14121e480_32

struct s_14421ed10_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14421ed10_0) == 120, "");

struct s_14421ed10_0;

void sub_14421ed10(struct s_14421ed10_0 *a1, int8_t a2, void *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

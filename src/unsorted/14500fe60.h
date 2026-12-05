#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14500fe60_32 s_140001440_34

struct s_14500ff00_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[532];
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[108];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500ff00_0) == 680, "");

struct s_14500ff00_0;

void sub_14500fe60(void);
void sub_14500ff00(struct s_14500ff00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

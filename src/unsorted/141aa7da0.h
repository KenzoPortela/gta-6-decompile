#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa7da0_0 s_140a584c0_0
#define s_141aa7da0_32 s_140a584c0_32

struct s_141aa7da0_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[76];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa7da0_33) == 336, "");

struct s_140a584c0_0;

void sub_141aa7da0(struct s_141aa7da0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

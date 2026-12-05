#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ecbab0_32 s_140003340_34

struct s_145ecbab0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[148];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ecbab0_0) == 244, "");

struct s_145ecbab0_0;

void sub_145ecbab0(struct s_145ecbab0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be8760_0 s_140001440_32

struct s_144be8760_32 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[5504];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8760_32) == 5876, "");

struct s_140001440_32;

int8_t sub_144be8760(struct s_144be8760_0 *a1);

#ifdef __cplusplus
}
#endif

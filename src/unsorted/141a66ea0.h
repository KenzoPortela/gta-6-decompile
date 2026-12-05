#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a66ea0_32 s_140057970_32
#define s_141a66ea0_33 s_140057970_32

struct s_141a66ea0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a66ea0_0) == 16, "");

struct s_141a66ea0_0;

void sub_141a66ea0(struct s_141a66ea0_0 *a1);

#ifdef __cplusplus
}
#endif

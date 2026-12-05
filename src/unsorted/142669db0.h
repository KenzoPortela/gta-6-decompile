#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142669db0_0 s_14005feb0_0
#define s_142669db0_33 s_140257580_34

struct s_142669db0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142669db0_32) == 320, "");

struct s_14005feb0_0;

int32_t sub_142669db0(struct s_142669db0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif

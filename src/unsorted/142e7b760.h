#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7b760_32 s_140001440_34

struct s_142e7b760_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7b760_0) == 96, "");

struct s_142e7b760_0;

int32_t sub_142e7b760(struct s_142e7b760_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

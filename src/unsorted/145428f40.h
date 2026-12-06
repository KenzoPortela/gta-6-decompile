#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145428f40_32 s_140007b80_0

struct s_145428f40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145428f40_0) == 64, "");
struct s_145428f40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145428f40_33) == 24, "");

struct s_145428f40_0;

uint64_t sub_145428f40(struct s_145428f40_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

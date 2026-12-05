#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd5d80_1 s_140005030_32

struct s_141fd5d80_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd5d80_0) == 104, "");

struct s_141fd5d80_0;
struct s_140005030_32;

void sub_141fd5d80(struct s_141fd5d80_0 *a1, struct s_141fd5d80_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

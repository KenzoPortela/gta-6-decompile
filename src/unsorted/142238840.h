#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142238840_32 s_140001440_34

struct s_142238840_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142238840_0) == 88, "");

struct s_142238840_0;

void sub_142238840(struct s_142238840_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

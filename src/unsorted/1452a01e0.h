#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452a01e0_32 s_140014c20_0

struct s_1452a01e0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452a01e0_0) == 136, "");

struct s_1452a01e0_0;

void sub_1452a01e0(struct s_1452a01e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

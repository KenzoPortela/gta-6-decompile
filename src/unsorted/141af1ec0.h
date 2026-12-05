#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af1ec0_32 s_140de1f90_32
#define s_141af1f50_32 s_140001830_35
#define s_141af1f50_33 s_140d2e760_0
#define s_141af1f50_34 s_14002d460_32

struct s_141af1f50_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af1f50_0) == 33, "");

struct s_141af1f50_0;

void sub_141af1ec0(void *a1);
void sub_141af1f50(struct s_141af1f50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

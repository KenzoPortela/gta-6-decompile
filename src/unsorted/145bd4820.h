#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bd4860_0 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd4860_0) == 660, "");

struct s_145bd4860_0;

void sub_145bd4820(void);
struct s_145bd4860_0 *sub_145bd4860(struct s_145bd4860_0 *a1);

#ifdef __cplusplus
}
#endif

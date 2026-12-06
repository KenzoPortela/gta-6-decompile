#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f18f80_0 {
    uint8_t _pad_0x0[1532];
    uint8_t f0x5fc_8;
    uint8_t _pad_0x5fd[51];
    uint32_t f0x630_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f18f80_0) == 1588, "");

struct s_145f18f80_0;

int32_t sub_145f18f80(struct s_145f18f80_0 *a1);

#ifdef __cplusplus
}
#endif

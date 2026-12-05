#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cd8c80_32 s_140001440_32

struct s_142cd8c80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cd8c80_0) == 12, "");

struct s_142cd8c80_0;

__regs_t sub_142cd8c80(struct s_142cd8c80_0 *a1);

#ifdef __cplusplus
}
#endif

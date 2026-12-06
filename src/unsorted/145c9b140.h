#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c9b140_16 s_140147450_32
#define s_145c9b140_32 s_140147450_32

struct s_145c9b140_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c9b140_0) == 16, "");

struct s_145c9b140_0;

void sub_145c9b140(struct s_145c9b140_0 *a1);

#ifdef __cplusplus
}
#endif

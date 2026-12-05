#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d927e0_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[260];
    uint32_t f0x17c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d927e0_0) == 384, "");

struct s_144d927e0_0;

void sub_144d927e0(struct s_144d927e0_0 *a1, uint64_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cb4090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb4090_0) == 32, "");

struct s_145cb4090_0;

uint64_t sub_145cb4090(struct s_145cb4090_0 *a1, uint16_t a2, uint16_t a3, uint16_t a4, uint16_t a5);

#ifdef __cplusplus
}
#endif

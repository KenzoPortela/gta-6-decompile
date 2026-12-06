#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14253c260_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253c260_0) == 76, "");

struct s_14253c260_0;

uint64_t sub_14253c260(struct s_14253c260_0 *a1);

#ifdef __cplusplus
}
#endif

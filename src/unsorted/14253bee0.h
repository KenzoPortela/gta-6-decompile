#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14253bee0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253bee0_0) == 120, "");

struct s_14253bee0_0;

void sub_14253bee0(struct s_14253bee0_0 *a1);

#ifdef __cplusplus
}
#endif

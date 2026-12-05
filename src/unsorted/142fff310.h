#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142fff310_0 {
    uint8_t _pad_0x0[10912];
    uint32_t f0x2aa0_32;
    uint32_t f0x2aa4_32;
    uint32_t f0x2aa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fff310_0) == 10924, "");

struct s_142fff310_0;

int32_t sub_142fff310(struct s_142fff310_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

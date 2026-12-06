#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ea86e0_0 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea86e0_0) == 528, "");

struct s_145ea86e0_0;

void *sub_145ea86e0(struct s_145ea86e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

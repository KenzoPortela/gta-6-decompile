#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b1c540_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b1c540_0) == 16, "");

struct s_142b1c540_0;

int8_t sub_142b1c540(struct s_142b1c540_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

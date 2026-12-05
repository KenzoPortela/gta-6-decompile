#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417619c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[275];
    uint8_t f0x117_8;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417619c0_0) == 284, "");

struct s_1417619c0_0;

struct s_1417619c0_0 *sub_1417619c0(struct s_1417619c0_0 *a1);

#ifdef __cplusplus
}
#endif

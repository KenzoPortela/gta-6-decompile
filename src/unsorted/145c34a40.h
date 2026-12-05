#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145c34a40_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c34a40_0) == 116, "");

struct s_145c34a40_0;

uint64_t sub_145c34a40(struct s_145c34a40_0 *a1);

#ifdef __cplusplus
}
#endif

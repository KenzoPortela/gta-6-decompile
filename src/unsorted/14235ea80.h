#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14235ea80_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[296];
    uint64_t f0x12c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14235ea80_16) == 308, "");

struct s_14235ea80_16;

struct s_14235ea80_16 *sub_14235ea80(void);

#ifdef __cplusplus
}
#endif

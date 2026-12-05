#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b96570_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b96570_0) == 20, "");

struct s_141b96570_0;

struct s_141b96570_0 *sub_141b96570(struct s_141b96570_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

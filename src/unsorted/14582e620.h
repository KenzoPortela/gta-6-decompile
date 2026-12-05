#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14582e630_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14582e630_0) == 20, "");

struct s_14582e630_0;

void sub_14582e620(uint64_t a1, struct s_14582e630_0 *a2);
struct s_14582e630_0 *sub_14582e630(struct s_14582e630_0 *a1);

#ifdef __cplusplus
}
#endif

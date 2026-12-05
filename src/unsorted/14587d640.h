#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14587d640_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14587d640_1) == 72, "");

struct s_144781ee0_0;
struct s_14587d640_1;

__regs_t sub_14587d640(struct s_144781ee0_0 *a1, struct s_14587d640_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142064eb0_32 s_14002d130_34

struct s_142064eb0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142064eb0_0) == 160, "");

struct s_142064eb0_0;

uint64_t sub_142064eb0(struct s_142064eb0_0 *a1);

#ifdef __cplusplus
}
#endif

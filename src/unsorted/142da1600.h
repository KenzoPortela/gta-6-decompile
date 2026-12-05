#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142da1600_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[743];
    uint8_t f0x2f7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1600_32) == 760, "");
struct s_142da1600_33 {
    uint8_t _pad_0x0[759];
    uint8_t f0x2f7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da1600_33) == 760, "");

int8_t sub_142da1600(void);

#ifdef __cplusplus
}
#endif

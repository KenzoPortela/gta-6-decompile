#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142018820_32 s_1410749c0_35

struct s_142018820_1 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142018820_1) == 552, "");

struct s_142018820_1;

void sub_142018820(void *a1, struct s_142018820_1 *a2, uint8_t a3, uint64_t a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif

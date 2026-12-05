#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142daff70_0 {
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142daff70_0) == 944, "");

struct s_142daff70_0;

void sub_142daff70(struct s_142daff70_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

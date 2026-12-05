#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14258d670_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48096];
    uint8_t f0xbbe8_8;
    uint8_t _pad_0xbbe9[7];
    uint64_t f0xbbf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14258d670_0) == 48120, "");

struct s_14258d670_0;

void sub_14258d670(struct s_14258d670_0 *a1);

#ifdef __cplusplus
}
#endif

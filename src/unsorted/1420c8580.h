#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420c8580_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c8580_0) == 40, "");

struct s_1420c8580_0;

void sub_1420c8580(struct s_1420c8580_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

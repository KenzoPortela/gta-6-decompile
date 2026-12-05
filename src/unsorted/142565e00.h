#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142565e00_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[32];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142565e00_0) == 184, "");

struct s_142565e00_0;

int32_t sub_142565e00(struct s_142565e00_0 *a1);

#ifdef __cplusplus
}
#endif

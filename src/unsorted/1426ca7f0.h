#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1426ca7f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426ca7f0_0) == 33, "");

struct s_1426ca7f0_0;

uint64_t sub_1426ca7f0(struct s_1426ca7f0_0 *a1);

#ifdef __cplusplus
}
#endif

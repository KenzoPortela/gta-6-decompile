#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418935f0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418935f0_0) == 56, "");

struct class_146702620;
struct s_1418935f0_0;

void sub_1418935f0(struct s_1418935f0_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141478990_1 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[26];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478990_1) == 48, "");

struct s_141478990_1;

void sub_141478990(void *a1, struct s_141478990_1 *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif

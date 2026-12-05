#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423911c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423911c0_0) == 105, "");

struct s_1423911c0_0;

void sub_1423911b0(void *a1);
void sub_1423911c0(struct s_1423911c0_0 *a1);

#ifdef __cplusplus
}
#endif

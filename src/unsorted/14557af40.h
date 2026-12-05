#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14557af40_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[208];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14557af40_0) == 256, "");

struct s_14557af40_0;

void sub_14557af40(struct s_14557af40_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif

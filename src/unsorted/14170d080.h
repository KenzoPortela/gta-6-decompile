#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14170d0b0_0 {
    uint8_t _pad_0x0[1760];
    uint64_t f0x6e0_64;
    uint8_t f0x6e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d0b0_0) == 1769, "");

struct s_14170d0b0_0;

struct s_14170d0b0_0 *sub_14170d080(void);
struct s_14170d0b0_0 *sub_14170d0b0(struct s_14170d0b0_0 *a1);

#ifdef __cplusplus
}
#endif

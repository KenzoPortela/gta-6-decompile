#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db0210_0 s_142c3e400_36

struct s_142db0210_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db0210_32) == 112, "");

struct s_142c3e400_36;

int32_t sub_142db0210(struct s_142db0210_0 *a1);

#ifdef __cplusplus
}
#endif

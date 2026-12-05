#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5c530_1 s_140a5c2e0_1

struct s_141b5c530_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5c530_0) == 24, "");

struct s_141b5c530_0;
struct s_140a5c2e0_1;

int32_t sub_141b5c530(struct s_141b5c530_0 *a1, struct s_141b5c530_1 *a2);

#ifdef __cplusplus
}
#endif

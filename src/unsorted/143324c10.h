#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143324c10_1 s_14001b020_1

struct s_143324c10_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143324c10_0) == 32, "");

struct s_143324c10_0;
struct s_14001b020_1;

uint64_t sub_143324c10(struct s_143324c10_0 *a1, struct s_143324c10_1 *a2);

#ifdef __cplusplus
}
#endif

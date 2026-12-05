#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1417f1ff0_0 {
    uint8_t _pad_0x0[2112];
    uint32_t f0x840_32;
    uint8_t _pad_0x844[288];
    uint32_t f0x964_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f1ff0_0) == 2408, "");

struct s_1417f1ff0_0;

int32_t sub_1417f1ff0(struct s_1417f1ff0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1425d4230_0 {
    uint8_t _pad_0x0[5032];
    uint32_t f0x13a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425d4230_0) == 5036, "");

struct s_1425d4230_0;

uint128_t sub_1425d4230(struct s_1425d4230_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145885020_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1024];
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145885020_0) == 1040, "");

struct s_145885020_0;

uint128_t sub_145885020(struct s_145885020_0 *a1);

#ifdef __cplusplus
}
#endif

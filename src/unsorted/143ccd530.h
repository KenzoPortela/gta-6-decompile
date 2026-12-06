#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ccd530_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccd530_0) == 20, "");
struct s_143ccd530_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccd530_32) == 24, "");

struct s_143ccd530_0;

uint64_t sub_143ccd530(struct s_143ccd530_0 *a1);

#ifdef __cplusplus
}
#endif

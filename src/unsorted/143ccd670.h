#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccd670_32 s_143c04490_32

struct s_143ccd670_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccd670_0) == 20, "");

struct s_143ccd670_0;

uint64_t sub_143ccd670(struct s_143ccd670_0 *a1);

#ifdef __cplusplus
}
#endif

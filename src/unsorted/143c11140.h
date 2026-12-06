#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c11140_32 s_143c06b50_32

struct s_143c11140_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c11140_0) == 20, "");

struct s_143c11140_0;

uint64_t sub_143c11140(struct s_143c11140_0 *a1);

#ifdef __cplusplus
}
#endif

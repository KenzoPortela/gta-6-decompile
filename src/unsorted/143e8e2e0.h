#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e8e2e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8e2e0_0) == 20, "");
struct s_143e8e2e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e8e2e0_32) == 116, "");

struct s_143e8e2e0_0;

int8_t sub_143e8e2e0(struct s_143e8e2e0_0 *a1);

#ifdef __cplusplus
}
#endif

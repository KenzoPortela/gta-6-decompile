#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145efdb30_0 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[16];
    uint64_t f0x278_64;
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efdb30_0) == 648, "");
struct s_145efdb30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145efdb30_32) == 16, "");

struct s_145efdb30_0;

void *sub_145efdb30(struct s_145efdb30_0 *a1);

#ifdef __cplusplus
}
#endif

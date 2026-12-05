#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b74a10_0 s_14034fa30_0

struct s_145b74a10_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[552];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b74a10_32) == 568, "");
struct s_145b74a10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[552];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b74a10_33) == 568, "");

struct s_14034fa30_0;

void *sub_145b74a10(struct s_145b74a10_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

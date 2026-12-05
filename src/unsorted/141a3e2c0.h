#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3e2c0_1 s_1409e7f00_1
#define s_141a3e320_32 s_140007b80_0

struct s_141a3e320_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3e320_33) == 24, "");

struct s_1409e7f00_0;
struct s_1409e7f00_1;

void *sub_141a3e2c0(struct s_1409e7f00_0 *a1, struct s_141a3e2c0_1 *a2);
uint64_t sub_141a3e320(struct s_1409e7f00_0 *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif

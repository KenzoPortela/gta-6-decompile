#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457c0ee0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[900];
    uint8_t f0x3f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c0ee0_0) == 1009, "");

struct s_14050c730_0;
struct s_141787eb0_0;
struct s_1457c0ee0_0;

struct s_141787eb0_0 *sub_1457c0ee0(struct s_1457c0ee0_0 *a1, uint32_t a2);
struct s_141787eb0_0 *sub_1457c0f10(struct s_14050c730_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa9b50_0 s_1400095e0_32

struct s_141fa9b50_1 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[256];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint8_t f0x238_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa9b50_1) == 569, "");

struct s_1400095e0_32;
struct s_141fa9b50_1;

struct s_141fa9b50_1 *sub_141fa9b50(struct s_141fa9b50_0 *a1, struct s_141fa9b50_1 *a2);

#ifdef __cplusplus
}
#endif

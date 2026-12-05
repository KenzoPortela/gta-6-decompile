#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141746230_1 s_14078c060_32

struct s_141746230_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[7];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746230_0) == 288, "");

struct s_141746230_0;
struct s_14078c060_32;

void sub_141746230(struct s_141746230_0 *a1, struct s_141746230_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b8cda0_0 s_14067e870_0

struct s_141b8cda0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b8cda0_32) == 32, "");

struct s_14067e5b0_2;
struct s_14067e870_0;

void sub_141b8cda0(struct s_141b8cda0_0 *a1, struct s_14067e5b0_2 *a2, void *a3);

#ifdef __cplusplus
}
#endif

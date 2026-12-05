#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145da4790_32 s_1419fcde0_32

struct s_145da4790_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24812];
    uint8_t f0x6164_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145da4790_0) == 24933, "");

struct s_145da4790_0;

void sub_145da4790(struct s_145da4790_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcc720_32 s_1405e4a60_38
#define s_140d15620_1 s_1400016d0_33

struct s_141bcc720_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcc720_0) == 48, "");

struct s_1400016d0_33;
struct s_141bcc720_0;

void sub_141bcc720(struct s_141bcc720_0 *a1, uint32_t a2, struct s_140d15620_1 *a3);

#ifdef __cplusplus
}
#endif

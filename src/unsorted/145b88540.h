#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b88540_0 s_1458dd9e0_0

struct s_145b885c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b885c0_0) == 28, "");

struct s_1458dd9e0_0;
struct s_145b885c0_0;

void sub_145b88540(struct s_145b88540_0 *a1, uint32_t a2);
void sub_145b885c0(struct s_145b885c0_0 *a1);

#ifdef __cplusplus
}
#endif

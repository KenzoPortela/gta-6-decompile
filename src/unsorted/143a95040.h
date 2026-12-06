#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a95080_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a95080_0) == 108, "");

struct s_143a95080_0;

struct s_143a95080_0 *sub_143a95040(void);
void sub_143a95070(uint64_t a1, struct s_143a95080_0 *a2);
struct s_143a95080_0 *sub_143a95080(struct s_143a95080_0 *a1);

#ifdef __cplusplus
}
#endif

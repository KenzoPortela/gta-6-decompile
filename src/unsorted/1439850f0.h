#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439850f0_0 s_140001440_32
#define s_143985130_32 s_1400262f0_0

struct s_143985130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[224];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143985130_0) == 248, "");

struct s_140001440_32;
struct s_143985130_0;

void sub_1439850f0(struct s_1439850f0_0 *a1, uint32_t a2);
uint64_t sub_143985130(struct s_143985130_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

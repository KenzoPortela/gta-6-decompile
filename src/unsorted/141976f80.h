#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141976f80_0 s_1414e4890_0

struct s_141976f80_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976f80_1) == 42, "");

struct s_1414e4890_0;
struct s_141976f80_1;

struct s_141976f80_0 *sub_141976f80(struct s_141976f80_0 *a1, struct s_141976f80_1 *a2);

#ifdef __cplusplus
}
#endif

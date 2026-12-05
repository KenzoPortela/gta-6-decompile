#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142061850_1 s_140005030_32
#define s_142061850_32 s_141554890_39

struct s_142061850_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[130];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142061850_0) == 156, "");

struct s_142061850_0;
struct s_140005030_32;

int32_t sub_142061850(struct s_142061850_0 *a1, struct s_142061850_1 *a2);

#ifdef __cplusplus
}
#endif

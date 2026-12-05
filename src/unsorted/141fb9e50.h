#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb9e50_0 s_14076ad70_1

struct s_141fb9e50_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[70];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[84];
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb9e50_1) == 182, "");

struct s_14076ad70_1;
struct s_141fb9e50_1;

int32_t sub_141fb9e50(struct s_141fb9e50_0 *a1, struct s_141fb9e50_1 *a2);

#ifdef __cplusplus
}
#endif

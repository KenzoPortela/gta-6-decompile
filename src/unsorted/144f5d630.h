#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f5d630_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[189];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[15];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5d630_1) == 228, "");

struct s_1400c41f0_0;
struct s_144f5d630_1;

void sub_144f5d630(struct s_1400c41f0_0 *a1, struct s_144f5d630_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

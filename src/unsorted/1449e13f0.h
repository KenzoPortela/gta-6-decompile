#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449e13f0_0 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[464];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[4];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449e13f0_0) == 696, "");

struct s_1449e13f0_0;

extern const uint8_t g_146183538[];

int8_t sub_1449e13f0(struct s_1449e13f0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428f8850_0 {
    uint8_t _pad_0x0[368];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[80];
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    uint8_t _pad_0x1cc[120];
    uint8_t f0x244_8;
    uint8_t _pad_0x245[3];
    union { uint32_t f0x248_32; float f0x248_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428f8850_0) == 588, "");

struct s_1428f8850_0;

extern uint32_t g_147659954;
extern uint8_t g_14765995c[];

float sub_1428f8850(struct s_1428f8850_0 *a1);

#ifdef __cplusplus
}
#endif

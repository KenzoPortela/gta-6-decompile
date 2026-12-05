#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142821c70_0 s_140acfe80_0

struct s_142821c70_1 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t f0xac_8;
    uint8_t f0xad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142821c70_1) == 174, "");
#define s_142821c70_32 class_1462e6510

struct class_1462f70a0;
struct s_142821c70_1;

void sub_142821c70(struct class_1462f70a0 *a1, struct s_142821c70_1 *a2);

#ifdef __cplusplus
}
#endif

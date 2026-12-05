#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a26690_33 s_143a26100_32

struct s_143a26690_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a26690_32) == 18, "");

extern uint8_t g_149188568[];
extern uint8_t g_14918856c[];

uint64_t sub_143a26690(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

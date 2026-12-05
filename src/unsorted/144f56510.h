#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f56510_0 s_1400919e0_0

struct s_144f565d0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f565d0_32) == 26, "");

struct s_1400919e0_0;

extern uint8_t g_14a4a7d10[];
extern uint8_t g_14a4a7d30[];
extern uint32_t g_14a4a7d3c;

int8_t sub_144f56510(struct s_144f56510_0 *a1);
float sub_144f56590(void);
uint64_t sub_144f565d0(uint32_t a1);
int8_t sub_144f56660(uint32_t a1, uint32_t a2);
int8_t sub_144f56670(int32_t a1, int32_t a2, int32_t a3);
float sub_144f566a0(void);

#ifdef __cplusplus
}
#endif

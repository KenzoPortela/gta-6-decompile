#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14530b540_0 s_14058f300_32
#define s_14530b540_33 s_140001440_34
#define s_14530b540_34 s_14000b5b0_33
#define s_14530b970_0 s_140003a10_33

struct s_14530b540_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14530b540_32) == 37, "");

struct s_14058f300_32;
struct s_140003a10_33;

extern uint8_t g_149e504e8[];
extern uint8_t g_149e504f0[];
extern uint8_t g_149e68b80[];
extern uint8_t g_149e6a385[];

void sub_14530b540(struct s_14530b540_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5);
int8_t sub_14530b940(uint8_t a1, uint32_t a2);
uint64_t sub_14530b950(uint16_t a1);
uint64_t sub_14530b970(struct s_14530b970_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454870e0_33 s_140578680_32
#define s_1454870e0_34 s_140578680_32
#define s_1454870e0_35 s_14001a900_38
#define s_1454870e0_36 s_1400fd5e0_32

struct s_1454870e0_32 {
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454870e0_32) == 268, "");

extern uint8_t g_146b526d4[];
extern uint32_t g_146b526d8;
extern uint32_t g_146b526dc;
extern uint8_t g_146b526e0[];
extern uint32_t g_146b526e4;
extern uint32_t g_146b526e8;

uint64_t sub_1454870e0(void);

#ifdef __cplusplus
}
#endif

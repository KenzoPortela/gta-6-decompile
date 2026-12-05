#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452125e0_32 s_140365830_0
#define s_1452125e0_36 s_140365830_32
#define s_1452125e0_34 s_140032130_34
#define s_1452125e0_37 s_1400044d0_32

struct s_1452125e0_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    uint64_t f0xc_64;
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452125e0_33) == 32, "");
struct s_1452125e0_38 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452125e0_38) == 76, "");
#define s_1452125e0_35 class_146628a10

extern uint8_t g_14aac40c0[];
extern uint8_t g_14aac40c4[];
extern uint8_t g_14aac40d0[];
extern uint8_t g_14aac42f0[];
extern uint8_t g_14aac42f8[];
extern uint8_t g_14aac4300[];
extern uint8_t g_14aac4310[];
extern uint8_t g_14aac4318[];
extern uint8_t g_14aac4319[];
extern uint8_t g_14aac431b[];
extern uint8_t g_14aac431c[];
extern uint8_t g_14aac4330[];

uint64_t sub_1452125e0(void);

#ifdef __cplusplus
}
#endif

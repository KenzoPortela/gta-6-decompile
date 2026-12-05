#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455947c0_32 s_144e59ee0_1

struct s_1455947c0_0 {
    uint8_t _pad_0x0[1132];
    uint8_t f0x46c_8;
    uint8_t f0x46d_8;
    uint8_t _pad_0x46e[22];
    uint8_t f0x484_8;
    uint8_t f0x485_8;
    uint8_t _pad_0x486[22];
    uint8_t f0x49c_8;
    uint8_t f0x49d_8;
    uint8_t _pad_0x49e[22];
    uint8_t f0x4b4_8;
    uint8_t f0x4b5_8;
    uint8_t _pad_0x4b6[22];
    uint8_t f0x4cc_8;
    uint8_t f0x4cd_8;
    uint8_t _pad_0x4ce[22];
    uint8_t f0x4e4_8;
    uint8_t f0x4e5_8;
    uint8_t _pad_0x4e6[22];
    uint8_t f0x4fc_8;
    uint8_t f0x4fd_8;
    uint8_t _pad_0x4fe[18];
    union { uint32_t f0x510_32; float f0x510_f32; };
    union { uint32_t f0x514_32; float f0x514_f32; };
    union { uint32_t f0x518_32; float f0x518_f32; };
    union { uint32_t f0x51c_32; float f0x51c_f32; };
    uint8_t _pad_0x520[12];
    union { uint32_t f0x52c_32; float f0x52c_f32; };
    uint8_t _pad_0x530[28];
    union { uint32_t f0x54c_32; float f0x54c_f32; };
    uint8_t _pad_0x550[28];
    union { uint32_t f0x56c_32; float f0x56c_f32; };
    uint8_t _pad_0x570[28];
    union { uint32_t f0x58c_32; float f0x58c_f32; };
    uint8_t _pad_0x590[24];
    uint8_t f0x5a8_8;
    uint8_t _pad_0x5a9[9];
    uint16_t f0x5b2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455947c0_0) == 1460, "");

struct s_1455947c0_0;

extern uint32_t g_149ab8190;
extern uint32_t g_149ab8194;
extern uint32_t g_149ab8198;
extern uint32_t g_149ab81a0;

void sub_1455947c0(struct s_1455947c0_0 *a1);

#ifdef __cplusplus
}
#endif

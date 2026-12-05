#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4c0c0_32 s_14010ab40_32
#define s_141b4c0c0_34 s_14010ab40_32
#define s_141b4c0c0_2 s_1418a2810_35
#define s_141b4c0c0_35 s_14001de10_33
#define s_141b4c0c0_36 s_140137a60_0
#define s_141b4c0c0_37 s_14001de10_33
#define s_141b4c0c0_38 s_1406efa50_0
#define s_141b4c0c0_39 s_14001de10_33
#define s_141b4c0c0_40 s_1400580f0_0
#define s_141b4c0c0_41 s_14001de10_33
#define s_141b4c0c0_42 s_140327740_34
#define s_141b4c0c0_43 s_14001de10_33
#define s_141b4c0c0_44 s_14076dd40_38
#define s_141b4c0c0_45 s_1402a2610_32
#define s_1418a2810_35 s_1408bb260_34

struct s_141b4c0c0_33 {
    uint8_t _pad_0x0[552];
    uint32_t f0x228_32;
    union { uint32_t f0x22c_32; float f0x22c_f32; };
    uint8_t _pad_0x230[44];
    union { uint32_t f0x25c_32; float f0x25c_f32; };
    uint8_t _pad_0x260[4];
    union { uint32_t f0x264_32; float f0x264_f32; };
    union { uint32_t f0x268_32; float f0x268_f32; };
    union { uint32_t f0x26c_32; float f0x26c_f32; };
    uint8_t _pad_0x270[44];
    uint32_t f0x29c_32;
    uint8_t _pad_0x2a0[1];
    uint8_t f0x2a1_8;
    uint8_t f0x2a2_8;
    uint8_t _pad_0x2a3[1];
    uint8_t f0x2a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4c0c0_33) == 677, "");
#define s_141b4c0c0_0 class_146698380

struct class_146698380;
struct s_1408bb260_34;

extern const uint8_t g_14676e950[];

uint64_t sub_141b4c0c0(struct class_146698380 *a1, uint32_t a2, struct s_141b4c0c0_2 *a3);

#ifdef __cplusplus
}
#endif

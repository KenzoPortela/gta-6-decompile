#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141894130_32 s_1406817a0_32
#define s_141894130_33 s_140001440_34
#define s_141894130_34 s_140001440_34
#define s_141894590_0 s_1400f8e20_33

#define FD_SLOTS_class_14635f5b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_14635f5b0_vtbl { FD_SLOTS_class_14635f5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635f5b0_vtbl) == 176, "");
#define FD_FIELDS_class_14635f5b0 \
    uint8_t _pad_0x8[80]; \
    uint32_t f0x58_32; \
    union { uint32_t f0x5c_32; float f0x5c_f32; }; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32;
struct class_14635f5b0 { union { struct class_14635f5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635f5b0 
#ifdef __cplusplus
int32_t vf21(struct s_141894130_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635f5b0) == 104, "");
struct s_141894130_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141894130_1) == 272, "");

struct class_14635f5b0;
struct s_141894130_1;
struct s_1400f8e20_33;

extern uint8_t g_147c2d99c[];
extern uint8_t g_147c2d9a8[];
extern uint8_t g_147c2d9b0[];
extern uint8_t g_147c2d9b4[];
extern uint32_t g_147c2dfa8;
extern uint64_t g_147c30e00;

struct s_141894590_0 *sub_141894590(struct s_141894590_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif

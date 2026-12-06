#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e84da0_1 s_1402529b0_3
#define s_141e84da0_32 s_140007210_32

#define FD_SLOTS_class_146336f20 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12;
struct class_146336f20_vtbl { FD_SLOTS_class_146336f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336f20_vtbl) == 104, "");
#define FD_FIELDS_class_146336f20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[36];
struct class_146336f20 { union { struct class_146336f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336f20 
#ifdef __cplusplus
struct class_146336f20 * deleting_dtor(uint64_t a2); uint64_t vf6(struct s_1402529b0_3 *a2, struct s_141e84da0_2 *a3); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146336f20) == 80, "");
struct s_141e84da0_2 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e84da0_2) == 32, "");

struct class_146336f20;
struct s_1402529b0_3;
struct s_141e84da0_2;

extern uint64_t g_149e483e8;
extern uint64_t g_149e483f0;
extern uint64_t g_149e483f8;
extern uint64_t g_149e48400;
extern uint64_t g_149e48408;
extern uint64_t g_149e48410;
extern uint64_t g_149e48418;
extern uint64_t g_149e48420;


#ifdef __cplusplus
}
#endif

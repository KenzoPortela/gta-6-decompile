#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f5cd0_33 s_1400016d0_33
#define s_1452f5cd0_34 s_140013e80_0
#define s_1452f5cd0_1 s_1402529b0_3
#define s_1452f6c00_0 s_1402529b0_3
#define s_1452f5cd0_39 s_14061c510_32
#define s_1452f5cd0_40 s_14061c510_35
#define s_1452f5cd0_32 s_140001550_32
#define s_1452f5cd0_35 s_140003c30_33
#define s_1452f5cd0_36 s_140049ac0_32
#define s_1452f5cd0_37 s_140003c30_33
#define s_1452f5cd0_38 s_14004a9e0_33
#define s_1452f5cd0_41 s_14021f2c0_36
#define s_1452f5cd0_42 s_1405a7db0_53
#define s_1452f5cd0_43 s_140003fc0_33
#define s_1452f5cd0_44 s_140003a10_33
#define s_1452f5cd0_45 s_140003a10_33
#define s_1452f5cd0_46 s_140003a10_33
#define s_1452f5cd0_47 s_14002eb40_36
#define s_1452f6c00_33 s_1400065c0_32

#define FD_SLOTS_class_146336a50 \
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
    fn_t vf12;
struct class_146336a50_vtbl { FD_SLOTS_class_146336a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336a50_vtbl) == 104, "");
#define FD_FIELDS_class_146336a50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146336a50 { union { struct class_146336a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336a50 
#ifdef __cplusplus
uint64_t vf11(struct s_1402529b0_3 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146336a50) == 24, "");
struct s_1452f6c00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f6c00_32) == 20, "");

struct class_146336a50;
struct s_1402529b0_3;
struct s_1402529b0_3;

extern uint64_t g_149e48738;
extern uint64_t g_149e48740;
extern uint64_t g_149e48750;
extern uint64_t g_149e48770;
extern uint64_t g_149e48780;

int8_t sub_1452f6c00(struct s_1452f6c00_0 *a1);

#ifdef __cplusplus
}
#endif

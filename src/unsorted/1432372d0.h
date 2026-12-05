#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"

#define FD_SLOTS_class_1465aec90 FD_SLOTS_class_1465ae2f0 \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40;
struct class_1465aec90_vtbl { FD_SLOTS_class_1465aec90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aec90_vtbl) == 328, "");
#define FD_FIELDS_class_1465aec90 FD_FIELDS_class_1465ae2f0 \
    uint64_t f0x410_64;  \
    uint32_t f0x418_32; \
    uint8_t _pad_0x41c[4]; \
    union { uint64_t f0x420_64; struct class_1465b2330 *f0x420_p; }; \
    uint8_t _pad_0x428[24]; \
    uint32_t f0x440_32; \
    uint8_t _pad_0x444[24]; \
    uint32_t f0x45c_32; \
    uint8_t _pad_0x460[24]; \
    uint32_t f0x478_32; \
    uint8_t _pad_0x47c[24]; \
    uint32_t f0x494_32; \
    uint8_t _pad_0x498[24]; \
    uint32_t f0x4b0_32; \
    uint32_t f0x4b4_32; \
    uint8_t _pad_0x4b8[20]; \
    uint32_t f0x4cc_32; \
    uint32_t f0x4d0_32; \
    uint32_t f0x4d4_32; \
    uint32_t f0x4d8_32; \
    uint32_t f0x4dc_32; \
    uint32_t f0x4e0_32; \
    uint32_t f0x4e4_32; \
    uint32_t f0x4e8_32; \
    uint32_t f0x4ec_32; \
    uint8_t _pad_0x4f0[8]; \
    union { uint32_t f0x4f8_32; float f0x4f8_f32; }; \
    union { uint32_t f0x4fc_32; float f0x4fc_f32; }; \
    union { uint32_t f0x500_32; float f0x500_f32; }; \
    uint32_t f0x504_32; \
    union { uint32_t f0x508_32; float f0x508_f32; }; \
    union { uint32_t f0x50c_32; float f0x50c_f32; }; \
    union { uint32_t f0x510_32; float f0x510_f32; }; \
    union { uint32_t f0x514_32; float f0x514_f32; }; \
    union { uint32_t f0x518_32; float f0x518_f32; }; \
    union { uint32_t f0x51c_32; float f0x51c_f32; }; \
    union { uint32_t f0x520_32; float f0x520_f32; }; \
    uint32_t f0x524_32; \
    uint8_t f0x528_8; \
    uint8_t f0x529_8;
struct class_1465aec90 { union { struct class_1465aec90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aec90 
#ifdef __cplusplus
int32_t vf40(void *a2, void *a3); int8_t vf23(); int8_t vf36(); int8_t vf39(); struct class_1465aec90 * ctor(struct s_144176310_1 *a2); struct class_1465aec90 * deleting_dtor(uint64_t a2); uint64_t vf28(); void dtor(uint64_t a2); void vf11(struct s_1400016d0_33 *a2); void vf35(uint32_t a2); void vf38();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aec90) == 1322, "");
#define s_1432372d0_32 class_146628a10

struct s_144176310_1;

uint64_t class_1463db0a0__vf1(uint64_t a1, struct s_144176310_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

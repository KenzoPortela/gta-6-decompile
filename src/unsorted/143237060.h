#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/141cb41e0.h"

#define FD_SLOTS_class_1465af050 FD_SLOTS_class_1465ae2f0 \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40;
struct class_1465af050_vtbl { FD_SLOTS_class_1465af050 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465af050_vtbl) == 328, "");
#define FD_FIELDS_class_1465af050 FD_FIELDS_class_1465ae2f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x410_32; \
            uint8_t _pad_0x414[12]; \
            union { uint32_t f0x420_32; float f0x420_f32; }; \
            union { uint32_t f0x424_32; float f0x424_f32; }; \
            union { uint32_t f0x428_32; float f0x428_f32; }; \
            uint8_t _pad_0x42c[4]; \
            union { uint32_t f0x430_32; float f0x430_f32; }; \
            union { uint32_t f0x434_32; float f0x434_f32; }; \
            union { uint32_t f0x438_32; float f0x438_f32; }; \
            uint8_t _pad_0x43c[20]; \
            uint32_t f0x450_32; \
            uint32_t f0x454_32; \
            uint32_t f0x458_32; \
            uint8_t _pad_0x45c[4]; \
            uint32_t f0x460_32; \
            uint32_t f0x464_32; \
            uint32_t f0x468_32; \
            uint8_t _pad_0x46c[28]; \
            union { uint32_t f0x488_32; float f0x488_f32; }; \
            uint8_t _pad_0x48c[44]; \
            union { uint32_t f0x4b8_32; float f0x4b8_f32; }; \
            uint8_t _pad_0x4bc[4]; \
            uint32_t f0x4c0_32; \
            uint32_t f0x4c4_32; \
            uint32_t f0x4c8_32; \
            uint32_t f0x4cc_32; \
            uint32_t f0x4d0_32; \
            uint32_t f0x4d4_32; \
            uint32_t f0x4d8_32; \
            uint32_t f0x4dc_32; \
            uint32_t f0x4e0_32; \
            uint8_t _pad_0x4e4[4]; \
            uint32_t f0x4e8_32; \
            uint32_t f0x4ec_32; \
            uint32_t f0x4f0_32; \
            union { uint32_t f0x4f4_32; float f0x4f4_f32; }; \
            union { uint32_t f0x4f8_32; float f0x4f8_f32; }; \
            union { uint32_t f0x4fc_32; float f0x4fc_f32; }; \
            union { uint32_t f0x500_32; float f0x500_f32; }; \
            union { uint32_t f0x504_32; float f0x504_f32; }; \
            union { uint32_t f0x508_32; float f0x508_f32; }; \
            union { uint32_t f0x50c_32; float f0x50c_f32; }; \
            union { uint32_t f0x510_32; float f0x510_f32; }; \
            uint32_t f0x514_32; \
            uint32_t f0x518_32; \
            union { uint32_t f0x51c_32; float f0x51c_f32; }; \
            union { uint32_t f0x520_32; float f0x520_f32; }; \
            union { uint32_t f0x524_32; float f0x524_f32; }; \
            union { uint32_t f0x528_32; float f0x528_f32; }; \
            union { uint32_t f0x52c_32; float f0x52c_f32; }; \
            union { uint32_t f0x530_32; float f0x530_f32; }; \
            union { uint32_t f0x534_32; float f0x534_f32; }; \
            union { uint32_t f0x538_32; float f0x538_f32; }; \
            union { uint32_t f0x53c_32; float f0x53c_f32; }; \
            union { uint32_t f0x540_32; float f0x540_f32; }; \
            union { uint32_t f0x544_32; float f0x544_f32; }; \
            uint64_t f0x548_64;  \
            uint64_t f0x550_64;  \
            uint64_t f0x558_64;  \
            uint64_t f0x560_64;  \
            uint64_t f0x568_64;  \
            union { uint64_t f0x570_64; struct class_1465b2330 *f0x570_p; }; \
            uint8_t f0x578_8; \
            uint8_t f0x579_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[268]; \
            uint64_t f0x51c_64; \
            uint8_t _pad1_0x524[16]; \
            uint64_t f0x534_64; \
        }; \
    };
struct class_1465af050 { union { struct class_1465af050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465af050 
#ifdef __cplusplus
int8_t vf23(); int8_t vf38(void *a2, void *a3); struct class_1465af050 * ctor(struct s_144181f50_1 *a2); struct class_1465af050 * deleting_dtor(uint64_t a2); uint64_t vf28(); void dtor(uint64_t a2); void sub_144185ea0(); void vf35(uint32_t a2); void vf36(); void vf40();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465af050) == 1402, "");
#define s_143237060_32 class_146628a10

struct s_144181f50_1;

uint64_t class_1463db100__vf1(uint64_t a1, struct s_144181f50_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

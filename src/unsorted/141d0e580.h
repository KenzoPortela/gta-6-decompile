#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1404719e0.h"

#define FD_SLOTS_class_1465bfe60 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13;
struct class_1465bfe60_vtbl { FD_SLOTS_class_1465bfe60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfe60_vtbl) == 112, "");
#define FD_SLOTS_class_146648020 FD_SLOTS_class_146647b40
struct class_146648020_vtbl { FD_SLOTS_class_146648020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648020_vtbl) == 32, "");
#define FD_FIELDS_class_1465bfe60 FD_FIELDS_class_1466c7160 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x410_32; \
            uint64_t f0x414_64; \
            uint32_t f0x41c_32; \
            uint8_t _pad_0x420[48]; \
            uint64_t f0x450_64; \
            uint8_t _pad_0x458[24]; \
            union { uint32_t f0x470_32; float f0x470_f32; }; \
            union { uint32_t f0x474_32; float f0x474_f32; }; \
            union { uint32_t f0x478_32; float f0x478_f32; }; \
            union { uint32_t f0x47c_32; float f0x47c_f32; }; \
            union { uint32_t f0x480_32; float f0x480_f32; }; \
            union { uint32_t f0x484_32; float f0x484_f32; }; \
            uint32_t f0x488_32; \
            uint32_t f0x48c_32; \
            uint8_t f0x490_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[116]; \
            uint64_t f0x484_64; \
        }; \
    };
struct class_1465bfe60 { union { struct class_1465bfe60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bfe60 
#ifdef __cplusplus
struct class_1465bfe60 * ctor(struct class_146648020 *a2); struct class_1465bfe60 * deleting_dtor_2(uint32_t a2); void deleting_dtor(); void sub_144273770(); void vf5(); void vf8(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfe60) == 1169, "");
#define FD_FIELDS_class_146648020 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[160]; \
            uint32_t f0xb0_32; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            uint8_t _pad_0xd4[8]; \
            union { uint32_t f0xdc_32; float f0xdc_f32; }; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            union { uint32_t f0xec_32; float f0xec_f32; }; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            union { uint32_t f0x104_32; float f0x104_f32; }; \
            uint8_t _pad_0x108[8]; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[228]; \
            uint64_t f0xf4_64; \
        }; \
    };
struct class_146648020 { union { struct class_146648020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648020 
#ifdef __cplusplus
struct class_1465bb280 * vf1(); struct class_146648020 * ctor(); struct class_146648020 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648020) == 288, "");

struct class_1465bfe60;
struct class_146648020;

extern const uint8_t g_1465bfe60[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c8fb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463c8fb0_vtbl { FD_SLOTS_class_1463c8fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8fb0_vtbl) == 56, "");
#define FD_FIELDS_class_1463c8fb0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint16_t f0x20_16; \
        }; \
    };
struct class_1463c8fb0 { union { struct class_1463c8fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c8fb0 
#ifdef __cplusplus
__regs_t vf5(struct s_1400016d0_33 *a2, void *a3, void *a4); struct class_1463c8fb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c8fb0) == 48, "");

struct class_1463c8fb0;

extern const uint8_t g_1463c8fb0[];

struct class_1463c8fb0 *sub_14185d9d0(void);

#ifdef __cplusplus
}
#endif

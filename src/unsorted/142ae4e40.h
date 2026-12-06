#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463240c0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463240c0_vtbl { FD_SLOTS_class_1463240c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463240c0_vtbl) == 64, "");
#define FD_SLOTS_class_146324140 FD_SLOTS_class_1463240c0
struct class_146324140_vtbl { FD_SLOTS_class_146324140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324140_vtbl) == 64, "");
#define FD_FIELDS_class_1463240c0 \
    uint8_t _pad_0x8[24]; \
    uint64_t f0x20_64;
struct class_1463240c0 { union { struct class_1463240c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463240c0 
#ifdef __cplusplus
struct class_1463240c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463240c0) == 40, "");
#define FD_FIELDS_class_146324140 FD_FIELDS_class_1463240c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x28[24]; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[12]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint8_t _pad_0x58[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x28[24]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[8]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_146324140 { union { struct class_146324140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324140 
#ifdef __cplusplus
float vf3(); struct class_146324140 * ctor(); void * vf1(void *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324140) == 96, "");

struct class_146324140;

extern const uint8_t g_146324140[];

struct class_146324140 *sub_142ae4e40(void);
void sub_142ae4e70(uint64_t a1, struct class_146324140 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146319320 \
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
struct class_146319320_vtbl { FD_SLOTS_class_146319320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319320_vtbl) == 176, "");
#define FD_FIELDS_class_146319320 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146319320 { union { struct class_146319320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319320 
#ifdef __cplusplus
int32_t vf14(struct s_142a4bd40_1 *a2); int8_t vf17();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319320) == 24, "");

struct class_146319320;

extern const uint8_t g_146319320[];

void sub_142a4bcb0(uint64_t a1, struct class_146319320 *a2);

#ifdef __cplusplus
}
#endif

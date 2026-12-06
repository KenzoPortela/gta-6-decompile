#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b4220_vtbl { FD_SLOTS_class_1463b4220 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4220_vtbl) == 48, "");
#define FD_FIELDS_class_1463b4220 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463b4220 { union { struct class_1463b4220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4220 
#ifdef __cplusplus
int32_t vf4(struct s_14003aff0_32 *a2, struct s_142fd0be0_2 *a3, uint32_t a4); struct class_1463b4220 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4220) == 24, "");

struct class_1463b4220;

extern const uint8_t g_1463b4220[];

struct class_1463b4220 *sub_14181b220(void);

#ifdef __cplusplus
}
#endif

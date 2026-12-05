#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a1ce0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1ce0_vtbl { FD_SLOTS_class_1466a1ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ce0_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1ce0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a1cb0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466a1ce0 { union { struct class_1466a1ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1ce0 
#ifdef __cplusplus
struct class_1466a1ce0 * deleting_dtor(uint32_t a2); void vf4(struct s_141e014a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1ce0) == 40, "");

struct class_1466a1cb0;
struct class_1466a1ce0;

extern const uint8_t g_1466a1ce0[];


#ifdef __cplusplus
}
#endif

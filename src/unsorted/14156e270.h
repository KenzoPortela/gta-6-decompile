#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634d250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14634d250_vtbl { FD_SLOTS_class_14634d250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d250_vtbl) == 24, "");
#define FD_FIELDS_class_14634d250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[40]; \
            uint32_t f0x70_32; \
            uint64_t f0x74_64; \
            uint32_t f0x7c_32; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad_0x84[8]; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            uint8_t _pad_0x90[4]; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint8_t _pad_0x98[8]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint8_t f0xa8_8; \
            uint8_t f0xa9_8; \
            uint8_t _pad_0xaa[6]; \
            uint64_t f0xb0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[116]; \
            uint64_t f0x7c_64; \
            uint8_t _pad1_0x84[28]; \
            uint64_t f0xa0_64; \
        }; \
    };
struct class_14634d250 { union { struct class_14634d250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d250 
#ifdef __cplusplus
struct class_14634d250 * ctor(); struct class_14634d250 * deleting_dtor(uint32_t a2); void vf1(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d250) == 184, "");

struct class_1462f70a0;

extern const uint8_t g_1462f70a0[];


#ifdef __cplusplus
}
#endif

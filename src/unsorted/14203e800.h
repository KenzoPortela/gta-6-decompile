#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203e800_1 s_14002dec0_36
#define s_14203e800_32 s_14000b5b0_32

#define FD_SLOTS_class_14647b910 \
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
    fn_t vf10;
struct class_14647b910_vtbl { FD_SLOTS_class_14647b910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b910_vtbl) == 88, "");
#define FD_FIELDS_class_14647b910 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_14647b910 { union { struct class_14647b910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b910 
#ifdef __cplusplus
struct class_14647b910 * ctor(); uint64_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b910) == 32, "");

struct class_14647b910;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif

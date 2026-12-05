#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e4cb0_32 s_140051d40_34

#define FD_SLOTS_class_146610d90 \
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
struct class_146610d90_vtbl { FD_SLOTS_class_146610d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146610d90_vtbl) == 88, "");
#define FD_FIELDS_class_146610d90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t _pad_0x27[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
        }; \
    };
struct class_146610d90 { union { struct class_146610d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146610d90 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146610d90) == 40, "");

struct class_146610d90;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

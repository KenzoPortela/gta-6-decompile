#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146644660 \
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
struct class_146644660_vtbl { FD_SLOTS_class_146644660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644660_vtbl) == 88, "");
#define FD_FIELDS_class_146644660 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146644660 { union { struct class_146644660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644660 
#ifdef __cplusplus
struct class_146644660 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644660) == 24, "");

struct class_146644660;

extern const uint8_t g_146644660[];

struct class_146644660 *sub_1446088f0(void);
void sub_144608920(uint64_t a1, struct class_146644660 *a2);

#ifdef __cplusplus
}
#endif

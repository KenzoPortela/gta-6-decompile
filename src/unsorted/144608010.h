#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146644a80 \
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
struct class_146644a80_vtbl { FD_SLOTS_class_146644a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146644a80_vtbl) == 88, "");
#define FD_FIELDS_class_146644a80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146644a80 { union { struct class_146644a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146644a80 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146644a80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146644a80) == 32, "");

struct class_146644a80;

struct class_146644a80 *sub_144608010(void);

#ifdef __cplusplus
}
#endif

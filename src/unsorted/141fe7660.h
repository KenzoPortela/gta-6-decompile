#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3790 \
    fn_t vf0_deleting_dtor; \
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
struct class_1463a3790_vtbl { FD_SLOTS_class_1463a3790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3790_vtbl) == 88, "");
#define FD_FIELDS_class_1463a3790 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1463a3790 { union { struct class_1463a3790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3790 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_1463a3790 * ctor(); struct class_1463a3790 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3790) == 80, "");

struct class_1463a3790;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

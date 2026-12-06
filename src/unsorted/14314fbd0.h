#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314fbd0_1 s_140242850_1
#define s_14314fbd0_32 s_1400df830_33
#define s_14314fbd0_33 s_14095d620_34

#define FD_SLOTS_class_14671a910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a910_vtbl { FD_SLOTS_class_14671a910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a910_vtbl) == 40, "");
#define FD_FIELDS_class_14671a910 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    union { uint32_t f0x24_32; float f0x24_f32; };
struct class_14671a910 { union { struct class_14671a910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a910 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671a910 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a910) == 40, "");

struct class_14671a910;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144217710_32 s_14089c380_34
#define s_144217710_33 s_142103ce0_33

#define FD_SLOTS_class_146648220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146648220_vtbl { FD_SLOTS_class_146648220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648220_vtbl) == 48, "");
#define FD_FIELDS_class_146648220 \
    union { uint64_t f0x8_64; struct class_146641520 *f0x8_p; }; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_146648220 { union { struct class_146648220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648220 
#ifdef __cplusplus
float sub_144217710(void *a2); uint64_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648220) == 32, "");
#define s_144217710_0 class_146648220

struct class_146648220;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641aa10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641aa10_vtbl { FD_SLOTS_class_14641aa10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641aa10_vtbl) == 24, "");
#define FD_FIELDS_class_14641aa10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_14641aa10 { union { struct class_14641aa10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641aa10 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641aa10) == 32, "");

struct class_14641aa10;

extern const uint8_t g_14641aa10[];

struct class_14641aa10 *sub_143505c00(void);
void sub_143505c40(uint64_t a1, struct class_14641aa10 *a2);

#ifdef __cplusplus
}
#endif

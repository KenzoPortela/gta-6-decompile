#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205b50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146205b50_vtbl { FD_SLOTS_class_146205b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205b50_vtbl) == 32, "");
#define FD_FIELDS_class_146205b50 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_146205b50 { union { struct class_146205b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205b50 
#ifdef __cplusplus
int8_t vf2(struct class_1462e6510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205b50) == 16, "");

struct class_146205b50;

extern const uint8_t g_146205b50[];

struct class_146205b50 *sub_141f93a20(void);

#ifdef __cplusplus
}
#endif

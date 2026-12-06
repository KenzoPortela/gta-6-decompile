#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146376130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146376130_vtbl { FD_SLOTS_class_146376130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376130_vtbl) == 40, "");
#define FD_FIELDS_class_146376130 \
    uint8_t _pad_0x8[16];
struct class_146376130 { union { struct class_146376130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376130 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376130) == 24, "");

struct class_146376130;

extern const uint8_t g_146376130[];

struct class_146376130 *sub_142d1dc40(void);

#ifdef __cplusplus
}
#endif

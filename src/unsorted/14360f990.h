#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146479400 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146479400_vtbl { FD_SLOTS_class_146479400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479400_vtbl) == 56, "");
#define FD_FIELDS_class_146479400 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146479400 { union { struct class_146479400_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479400 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479400) == 16, "");

struct class_146479400;

extern const uint8_t g_146479400[];

struct class_146479400 *sub_14360f990(void);

#ifdef __cplusplus
}
#endif

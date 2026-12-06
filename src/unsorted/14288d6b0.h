#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146397220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397220_vtbl { FD_SLOTS_class_146397220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397220_vtbl) == 32, "");
#define FD_FIELDS_class_146397220 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[20];
struct class_146397220 { union { struct class_146397220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397220) == 48, "");

struct class_146397220;

extern const uint8_t g_146397220[];

struct class_146397220 *sub_14288d6b0(void);

#ifdef __cplusplus
}
#endif

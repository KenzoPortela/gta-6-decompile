#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691ee8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691ee8_vtbl { FD_SLOTS_class_146691ee8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691ee8_vtbl) == 16, "");
#define FD_FIELDS_class_146691ee8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_146691ee8 { union { struct class_146691ee8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691ee8 
#ifdef __cplusplus
struct class_146691ee8 * ctor(); struct class_146691ee8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691ee8) == 32, "");

struct class_146691ee8;

extern const uint8_t g_146691ee8[];

struct class_146691ee8 *sub_1448c2570(void);
void sub_1448c25a0(uint64_t a1, struct class_146691ee8 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2a560_32 s_140003340_34
#define s_142d2a580_32 s_14020a340_34

#define FD_SLOTS_class_146371140 \
    fn_t vf0; \
    fn_t vf1;
struct class_146371140_vtbl { FD_SLOTS_class_146371140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371140_vtbl) == 16, "");
#define FD_FIELDS_class_146371140 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146371140 { union { struct class_146371140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371140 
#ifdef __cplusplus
struct class_14636b0e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371140) == 96, "");

struct class_14636b0e0;
struct class_146371140;

extern const uint8_t g_146371140[];

void *sub_142d2a5f0(void *a1);

#ifdef __cplusplus
}
#endif

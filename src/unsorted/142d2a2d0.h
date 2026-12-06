#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2a2d0_32 s_140001830_35
#define s_142d2a300_32 s_14035e180_0

#define FD_SLOTS_class_146371180 \
    fn_t vf0; \
    fn_t vf1;
struct class_146371180_vtbl { FD_SLOTS_class_146371180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371180_vtbl) == 16, "");
#define FD_FIELDS_class_146371180 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint64_t f0x58_64;
struct class_146371180 { union { struct class_146371180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371180 
#ifdef __cplusplus
struct class_14636b2e0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371180) == 96, "");

struct class_14636b2e0;
struct class_146371180;

extern const uint8_t g_146371180[];

void *sub_142d2a370(void *a1);

#ifdef __cplusplus
}
#endif

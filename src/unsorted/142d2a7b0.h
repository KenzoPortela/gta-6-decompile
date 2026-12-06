#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d2a7b0_32 s_140003c30_33
#define s_142d2a7d0_32 s_1409765d0_32

#define FD_SLOTS_class_1463710f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463710f8_vtbl { FD_SLOTS_class_1463710f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463710f8_vtbl) == 16, "");
#define FD_FIELDS_class_1463710f8 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7];
struct class_1463710f8 { union { struct class_1463710f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463710f8 
#ifdef __cplusplus
struct class_14636aee0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463710f8) == 96, "");

struct class_14636aee0;
struct class_1463710f8;

extern const uint8_t g_1463710f8[];

void *sub_142d2a840(void *a1);

#ifdef __cplusplus
}
#endif

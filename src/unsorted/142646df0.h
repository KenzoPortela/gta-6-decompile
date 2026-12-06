#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205af0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146205af0_vtbl { FD_SLOTS_class_146205af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205af0_vtbl) == 24, "");
#define FD_FIELDS_class_146205af0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146205af0 { union { struct class_146205af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205af0 
#ifdef __cplusplus
void vf1(void *a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205af0) == 32, "");

struct class_146205af0;

extern const uint8_t g_146205af0[];

struct class_146205af0 *sub_142646df0(void);
void sub_142646e20(uint64_t a1, struct class_146205af0 *a2);

#ifdef __cplusplus
}
#endif

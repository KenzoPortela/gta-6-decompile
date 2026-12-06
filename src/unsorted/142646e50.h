#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205ad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146205ad0_vtbl { FD_SLOTS_class_146205ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205ad0_vtbl) == 24, "");
#define FD_FIELDS_class_146205ad0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146205ad0 { union { struct class_146205ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205ad0 
#ifdef __cplusplus
void vf1(void *a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205ad0) == 24, "");

struct class_146205ad0;

extern const uint8_t g_146205ad0[];

struct class_146205ad0 *sub_142646e50(void);
void sub_142646e80(uint64_t a1, struct class_146205ad0 *a2);

#ifdef __cplusplus
}
#endif

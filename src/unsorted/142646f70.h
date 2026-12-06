#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205a70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146205a70_vtbl { FD_SLOTS_class_146205a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205a70_vtbl) == 24, "");
#define FD_FIELDS_class_146205a70 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_146205a70 { union { struct class_146205a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205a70 
#ifdef __cplusplus
void vf1(void *a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205a70) == 32, "");

struct class_146205a70;

extern const uint8_t g_146205a70[];

struct class_146205a70 *sub_142646f70(void);
void sub_142646fa0(uint64_t a1, struct class_146205a70 *a2);

#ifdef __cplusplus
}
#endif

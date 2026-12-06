#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534ed0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146534ed0_vtbl { FD_SLOTS_class_146534ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534ed0_vtbl) == 24, "");
#define FD_FIELDS_class_146534ed0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146534ed0 { union { struct class_146534ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534ed0 
#ifdef __cplusplus
uint64_t vf2(struct s_14041e6b0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534ed0) == 24, "");

struct class_146534ed0;

extern const uint8_t g_146534ed0[];

struct class_146534ed0 *sub_143b98f70(void);
void sub_143b98fa0(uint64_t a1, struct class_146534ed0 *a2);

#ifdef __cplusplus
}
#endif

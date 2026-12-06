#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327c90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327c90_vtbl { FD_SLOTS_class_146327c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327c90_vtbl) == 24, "");
#define FD_FIELDS_class_146327c90 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146327c90 { union { struct class_146327c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327c90 
#ifdef __cplusplus
struct class_146327c90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327c90) == 24, "");

struct class_146327c90;

extern const uint8_t g_146327c90[];

struct class_146327c90 *sub_142ac33a0(void);
void sub_142ac33d0(uint64_t a1, struct class_146327c90 *a2);

#ifdef __cplusplus
}
#endif

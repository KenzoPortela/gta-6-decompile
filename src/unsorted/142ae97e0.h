#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323290 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323290_vtbl { FD_SLOTS_class_146323290 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323290_vtbl) == 48, "");
#define FD_FIELDS_class_146323290 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[2]; \
    uint16_t f0x2a_16; \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_146323290 { union { struct class_146323290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323290 
#ifdef __cplusplus
struct class_146323290 * ctor(); struct class_146323290 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323290) == 64, "");

struct class_146323290;

extern const uint8_t g_146323290[];

struct class_146323290 *sub_142ae97e0(void);
void sub_142ae9810(uint64_t a1, struct class_146323290 *a2);

#ifdef __cplusplus
}
#endif

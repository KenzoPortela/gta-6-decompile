#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f12240_32 s_142960200_1

#define FD_SLOTS_class_1463aacc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463aacc0_vtbl { FD_SLOTS_class_1463aacc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aacc0_vtbl) == 32, "");
#define FD_FIELDS_class_1463aacc0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[8];
struct class_1463aacc0 { union { struct class_1463aacc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aacc0 
#ifdef __cplusplus
struct class_14639fa10 * vf1(); struct class_1463aacc0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aacc0) == 48, "");

struct class_1463aacc0;

extern const uint8_t g_1463aacc0[];

struct class_1463aacc0 *sub_142f121e0(void);
void sub_142f12220(uint64_t a1, struct class_1463aacc0 *a2);

#ifdef __cplusplus
}
#endif

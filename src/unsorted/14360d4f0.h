#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146477f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_146477f80_vtbl { FD_SLOTS_class_146477f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477f80_vtbl) == 80, "");
#define FD_FIELDS_class_146477f80 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[1]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146477f80 { union { struct class_146477f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477f80 
#ifdef __cplusplus
struct class_146477f80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477f80) == 32, "");

struct class_146477f80;

extern const uint8_t g_146477f80[];

struct class_146477f80 *sub_14360d4f0(void);
void sub_14360d520(uint64_t a1, struct class_146477f80 *a2);

#ifdef __cplusplus
}
#endif

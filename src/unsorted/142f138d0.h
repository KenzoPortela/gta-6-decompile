#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463aac80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463aac80_vtbl { FD_SLOTS_class_1463aac80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aac80_vtbl) == 24, "");
#define FD_FIELDS_class_1463aac80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463aac80 { union { struct class_1463aac80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aac80 
#ifdef __cplusplus
struct class_14639fe70 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aac80) == 48, "");

struct class_1463aac80;

extern const uint8_t g_1463aac80[];

void sub_142f138d0(uint64_t a1, struct class_1463aac80 *a2);

#ifdef __cplusplus
}
#endif

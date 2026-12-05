#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641970 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146641970_vtbl { FD_SLOTS_class_146641970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641970_vtbl) == 24, "");
#define FD_FIELDS_class_146641970 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[36]; \
    uint8_t f0x50_8;
struct class_146641970 { union { struct class_146641970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641970 
#ifdef __cplusplus
struct class_146641970 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641970) == 81, "");

struct class_146641970;
struct class_146641990;

extern const uint8_t g_146641970[];

void sub_145974040(uint64_t a1, struct class_146641990 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146648250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146648250_vtbl { FD_SLOTS_class_146648250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648250_vtbl) == 48, "");
#define FD_SLOTS_class_146648c50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146648c50_vtbl { FD_SLOTS_class_146648c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648c50_vtbl) == 24, "");
#define FD_FIELDS_class_146648250 \
    union { uint64_t f0x8_64; struct class_146648c50 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146648250 { union { struct class_146648250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648250) == 24, "");
#define FD_FIELDS_class_146648c50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146648c50 { union { struct class_146648c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648c50 
#ifdef __cplusplus
struct class_146648250 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648c50) == 16, "");

struct class_146648250;
struct class_146648c50;

extern const uint8_t g_146648250[];


#ifdef __cplusplus
}
#endif

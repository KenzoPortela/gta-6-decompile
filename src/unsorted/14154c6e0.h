#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146675ce0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146675ce0_vtbl { FD_SLOTS_class_146675ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675ce0_vtbl) == 24, "");
#define FD_SLOTS_class_146675d20 FD_SLOTS_class_146675ce0
struct class_146675d20_vtbl { FD_SLOTS_class_146675d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675d20_vtbl) == 24, "");
#define FD_FIELDS_class_146675ce0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8;
struct class_146675ce0 { union { struct class_146675ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675ce0 
#ifdef __cplusplus
struct class_146675ce0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675ce0) == 13, "");
#define FD_FIELDS_class_146675d20 FD_FIELDS_class_146675ce0 \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146675d20 { union { struct class_146675d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675d20 
#ifdef __cplusplus
struct class_146675d20 * ctor(); struct class_146675d20 * deleting_dtor(uint32_t a2); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675d20) == 40, "");

struct class_146675d20;

extern const uint8_t g_146675d20[];

struct class_146675d20 *sub_14154c6e0(void);

#ifdef __cplusplus
}
#endif

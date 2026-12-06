#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645a30 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146645a30_vtbl { FD_SLOTS_class_146645a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645a30_vtbl) == 24, "");
#define FD_SLOTS_class_14664fb90 FD_SLOTS_class_146645a30
struct class_14664fb90_vtbl { FD_SLOTS_class_14664fb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664fb90_vtbl) == 24, "");
#define FD_FIELDS_class_146645a30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8;
struct class_146645a30 { union { struct class_146645a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645a30 
#ifdef __cplusplus
struct class_146645a30 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645a30) == 33, "");
#define FD_FIELDS_class_14664fb90 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7];
struct class_14664fb90 { union { struct class_14664fb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664fb90 
#ifdef __cplusplus
struct class_1465b7e60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664fb90) == 40, "");

struct class_14664fb90;

extern const uint8_t g_14664fb90[];

struct class_14664fb90 *sub_144604450(void);

#ifdef __cplusplus
}
#endif

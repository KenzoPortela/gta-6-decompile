#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146397170 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146397170_vtbl { FD_SLOTS_class_146397170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397170_vtbl) == 16, "");
#define FD_SLOTS_class_1463970e0 FD_SLOTS_class_146397170
struct class_1463970e0_vtbl { FD_SLOTS_class_1463970e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463970e0_vtbl) == 16, "");
#define FD_FIELDS_class_146397170 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146397170 { union { struct class_146397170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397170 
#ifdef __cplusplus
int32_t vf1(); struct class_146397170 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397170) == 32, "");
#define FD_FIELDS_class_1463970e0 FD_FIELDS_class_146397170 \
    uint64_t f0x20_64;
struct class_1463970e0 { union { struct class_1463970e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463970e0 
#ifdef __cplusplus
struct class_1463970e0 * deleting_dtor(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463970e0) == 40, "");

struct class_1463970e0;


#ifdef __cplusplus
}
#endif

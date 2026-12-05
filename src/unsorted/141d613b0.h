#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146547000 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146547000_vtbl { FD_SLOTS_class_146547000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146547000_vtbl) == 72, "");
#define FD_SLOTS_class_1465470f0 FD_SLOTS_class_146547000
struct class_1465470f0_vtbl { FD_SLOTS_class_1465470f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465470f0_vtbl) == 72, "");
#define FD_FIELDS_class_146547000 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32;
struct class_146547000 { union { struct class_146547000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146547000 
#ifdef __cplusplus
struct class_146547000 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146547000) == 28, "");
#define FD_FIELDS_class_1465470f0 FD_FIELDS_class_146547000 \
    uint8_t _pad_0x1c[6148]; \
    uint64_t f0x1820_64;
struct class_1465470f0 { union { struct class_1465470f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465470f0 
#ifdef __cplusplus
int8_t vf2(); struct class_1465470f0 * ctor(); struct class_1465470f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465470f0) == 6184, "");

struct class_1465470f0;

extern const uint8_t g_1465470f0[];


#ifdef __cplusplus
}
#endif

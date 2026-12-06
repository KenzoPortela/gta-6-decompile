#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461caa20 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1461caa20_vtbl { FD_SLOTS_class_1461caa20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461caa20_vtbl) == 24, "");
#define FD_SLOTS_class_1461cde10 FD_SLOTS_class_1461caa20
struct class_1461cde10_vtbl { FD_SLOTS_class_1461cde10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cde10_vtbl) == 24, "");
#define FD_FIELDS_class_1461caa20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1461caa20 { union { struct class_1461caa20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461caa20 
#ifdef __cplusplus
struct class_1461caa20 * ctor(); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461caa20) == 24, "");
#define FD_FIELDS_class_1461cde10 FD_FIELDS_class_1461caa20 \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_1461cde10 { union { struct class_1461cde10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cde10 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cde10) == 40, "");

struct class_1461cde10;

extern const uint8_t g_1461cdda8[];
extern const uint8_t g_1461cde10[];

struct class_1461cde10 *sub_141894670(void);

#ifdef __cplusplus
}
#endif

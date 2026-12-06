#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1467201c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1467201c8_vtbl { FD_SLOTS_class_1467201c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467201c8_vtbl) == 16, "");
#define FD_SLOTS_class_1467201d8 FD_SLOTS_class_1467201c8
struct class_1467201d8_vtbl { FD_SLOTS_class_1467201d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467201d8_vtbl) == 16, "");
#define FD_FIELDS_class_1467201c8 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1467201c8 { union { struct class_1467201c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467201c8 
#ifdef __cplusplus
struct class_1467201c8 * ctor(); struct class_1467201c8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467201c8) == 48, "");
#define FD_FIELDS_class_1467201d8 FD_FIELDS_class_1467201c8 \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_1467201d8 { union { struct class_1467201d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467201d8 
#ifdef __cplusplus
struct class_1467201d8 * ctor(); struct class_1467201d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467201d8) == 72, "");

struct class_14659e650;
struct class_1467201c8;
struct class_1467201d8;

extern const uint8_t g_1467201c8[];
extern const uint8_t g_1467201d8[];

struct class_1467201d8 *sub_144cae010(void);
void sub_144cae040(uint64_t a1, struct class_1467201d8 *a2);
struct class_14659e650 *class_1467201d8__vf1(void);

#ifdef __cplusplus
}
#endif

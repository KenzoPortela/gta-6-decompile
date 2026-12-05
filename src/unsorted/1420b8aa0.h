#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/140260530.h"
#define s_1420b8aa0_16 s_140014c20_0
#define s_1420b8aa0_32 s_140014c20_0

#define FD_SLOTS_class_1465b8970 FD_SLOTS_class_1465c0eb0
struct class_1465b8970_vtbl { FD_SLOTS_class_1465b8970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8970_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8970 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[136]; \
    uint64_t f0xe0_64;
struct class_1465b8970 { union { struct class_1465b8970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8970 
#ifdef __cplusplus
struct class_1465b8970 * ctor(void *a2, void *a3, void *a4, uint64_t a5); struct class_1465b8970 * deleting_dtor(uint32_t a2); struct s_140014c20_0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8970) == 232, "");

struct class_1465b8970;
struct s_140014c20_0;


#ifdef __cplusplus
}
#endif

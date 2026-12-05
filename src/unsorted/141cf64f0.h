#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641b80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146641b80_vtbl { FD_SLOTS_class_146641b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641b80_vtbl) == 16, "");
#define FD_SLOTS_class_1465b1e90 FD_SLOTS_class_146641b80
struct class_1465b1e90_vtbl { FD_SLOTS_class_1465b1e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1e90_vtbl) == 16, "");
#define FD_FIELDS_class_146641b80 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint64_t f0x1c_64;
struct class_146641b80 { union { struct class_146641b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641b80 
#ifdef __cplusplus
struct class_146641b80 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641b80) == 36, "");
#define FD_FIELDS_class_1465b1e90 FD_FIELDS_class_146641b80 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1465b1e90 { union { struct class_1465b1e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b1e90 
#ifdef __cplusplus
struct class_1465b1e90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b1e90) == 56, "");

struct class_1465b1e90;

extern const uint8_t g_1465b1e90[];


#ifdef __cplusplus
}
#endif

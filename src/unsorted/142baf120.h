#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633ce88 \
    fn_t vf0_deleting_dtor;
struct class_14633ce88_vtbl { FD_SLOTS_class_14633ce88 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce88_vtbl) == 8, "");
#define FD_SLOTS_class_14633ce78 FD_SLOTS_class_14633ce88 \
    fn_t vf1;
struct class_14633ce78_vtbl { FD_SLOTS_class_14633ce78 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce78_vtbl) == 16, "");
#define FD_FIELDS_class_14633ce88 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14633ce88 { union { struct class_14633ce88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ce88 
#ifdef __cplusplus
struct class_14633ce88 * ctor(); struct class_14633ce88 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce88) == 32, "");
#define FD_FIELDS_class_14633ce78 FD_FIELDS_class_14633ce88 \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;
struct class_14633ce78 { union { struct class_14633ce78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ce78 
#ifdef __cplusplus
struct class_14633ce78 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce78) == 48, "");

struct class_14633ce78;

extern const uint8_t g_14633ce78[];

struct class_14633ce78 *sub_142baf120(void);

#ifdef __cplusplus
}
#endif

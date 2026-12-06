#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1467206c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1467206c8_vtbl { FD_SLOTS_class_1467206c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467206c8_vtbl) == 16, "");
#define FD_FIELDS_class_1467206c8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1467206c8 { union { struct class_1467206c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467206c8 
#ifdef __cplusplus
struct class_1467206c8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467206c8) == 32, "");

struct class_1467206c8;

extern const uint8_t g_1467206c8[];

struct class_1467206c8 *sub_144cb0450(void);

#ifdef __cplusplus
}
#endif

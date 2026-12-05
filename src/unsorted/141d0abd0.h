#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c33e8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465c33e8_vtbl { FD_SLOTS_class_1465c33e8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c33e8_vtbl) == 16, "");
#define FD_FIELDS_class_1465c33e8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[56]; \
    uint64_t f0x44_64; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[3];
struct class_1465c33e8 { union { struct class_1465c33e8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c33e8 
#ifdef __cplusplus
struct class_1465c33e8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c33e8) == 80, "");

struct class_1465c33e8;

extern const uint8_t g_1465c33e8[];


#ifdef __cplusplus
}
#endif

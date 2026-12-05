#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b2338 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465b2338_vtbl { FD_SLOTS_class_1465b2338 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2338_vtbl) == 16, "");
#define FD_FIELDS_class_1465b2338 \
    uint8_t _pad_0x8[120]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[20]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32;
struct class_1465b2338 { union { struct class_1465b2338_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2338 
#ifdef __cplusplus
int32_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2338) == 160, "");
#define s_141ba5130_0 class_1465b2338

struct class_1465b2338;

int8_t sub_141ba5130(struct class_1465b2338 *a1);

#ifdef __cplusplus
}
#endif

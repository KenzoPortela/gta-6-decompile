#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d8110 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d8110_vtbl { FD_SLOTS_class_1465d8110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8110_vtbl) == 24, "");
#define FD_FIELDS_class_1465d8110 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1465d8110 { union { struct class_1465d8110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d8110 
#ifdef __cplusplus
struct class_1465d8110 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d8110) == 48, "");

struct class_1465d8110;

extern const uint8_t g_1465d8110[];


#ifdef __cplusplus
}
#endif

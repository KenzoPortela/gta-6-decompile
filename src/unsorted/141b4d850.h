#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4518 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b4518_vtbl { FD_SLOTS_class_1463b4518 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4518_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4518 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463b4518 { union { struct class_1463b4518_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4518 
#ifdef __cplusplus
struct class_1463b4518 * ctor(); struct class_1463b4518 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4518) == 48, "");

struct class_1463b4518;

extern const uint8_t g_1463b4518[];
extern const uint8_t g_1463b66f8[];


#ifdef __cplusplus
}
#endif

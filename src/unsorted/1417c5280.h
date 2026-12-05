#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7040 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7040_vtbl { FD_SLOTS_class_1463d7040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7040_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7040 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint16_t f0x18_16; \
    uint16_t f0x1a_16; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[2]; \
    uint32_t f0x2c_32; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_1463d7040 { union { struct class_1463d7040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7040 
#ifdef __cplusplus
int32_t vf1(void *a2); struct class_1463d7040 * ctor(); struct class_1463d7040 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7040) == 56, "");

struct class_1463d7040;


#ifdef __cplusplus
}
#endif

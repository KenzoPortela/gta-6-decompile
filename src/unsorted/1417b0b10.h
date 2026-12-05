#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14666d4a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14666d4a8_vtbl { FD_SLOTS_class_14666d4a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666d4a8_vtbl) == 16, "");
#define FD_FIELDS_class_14666d4a8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[132]; \
    uint32_t f0x90_32; \
    uint64_t f0x94_64; \
    uint64_t f0x9c_64; \
    uint8_t f0xa4_8; \
    uint8_t _pad_0xa5[3];
struct class_14666d4a8 { union { struct class_14666d4a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666d4a8 
#ifdef __cplusplus
struct class_14666d4a8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666d4a8) == 168, "");

struct class_14666d4a8;

void sub_1417b0b10(uint64_t a1, struct class_14666d4a8 *a2);

#ifdef __cplusplus
}
#endif

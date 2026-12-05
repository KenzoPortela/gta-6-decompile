#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463710b0 \
    fn_t vf0_deleting_dtor;
struct class_1463710b0_vtbl { FD_SLOTS_class_1463710b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463710b0_vtbl) == 8, "");
#define FD_FIELDS_class_1463710b0 \
    uint8_t _pad_0x8[88]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[40]; \
    uint64_t f0x90_64;
struct class_1463710b0 { union { struct class_1463710b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463710b0 
#ifdef __cplusplus
struct class_1463710b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463710b0) == 152, "");

struct class_1463710b0;


#ifdef __cplusplus
}
#endif

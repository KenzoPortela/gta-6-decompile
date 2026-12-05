#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146202e90 \
    fn_t vf0_deleting_dtor;
struct class_146202e90_vtbl { FD_SLOTS_class_146202e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146202e90_vtbl) == 8, "");
#define FD_FIELDS_class_146202e90 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[2]; \
    uint16_t f0x32_16;
struct class_146202e90 { union { struct class_146202e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146202e90 
#ifdef __cplusplus
struct class_146202e90 * deleting_dtor(uint32_t a2); struct class_146202e90 * deleting_dtor_2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146202e90) == 52, "");

struct class_146202e90;


#ifdef __cplusplus
}
#endif

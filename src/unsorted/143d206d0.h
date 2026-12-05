#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146546160 \
    fn_t vf0_deleting_dtor;
struct class_146546160_vtbl { FD_SLOTS_class_146546160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546160_vtbl) == 8, "");
#define FD_FIELDS_class_146546160 \
    uint64_t f0x8_64;
struct class_146546160 { union { struct class_146546160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546160 
#ifdef __cplusplus
struct class_146546160 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546160) == 16, "");

struct class_146546160;


#ifdef __cplusplus
}
#endif

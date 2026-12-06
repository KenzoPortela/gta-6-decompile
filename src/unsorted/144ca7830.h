#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dfe8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671dfe8_vtbl { FD_SLOTS_class_14671dfe8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfe8_vtbl) == 16, "");
#define FD_FIELDS_class_14671dfe8 \
    uint8_t _pad_0x8[16];
struct class_14671dfe8 { union { struct class_14671dfe8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dfe8 
#ifdef __cplusplus
struct class_14671dfe8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfe8) == 24, "");

struct class_14671dfe8;

struct class_14671dfe8 *sub_144ca7830(void);

#ifdef __cplusplus
}
#endif

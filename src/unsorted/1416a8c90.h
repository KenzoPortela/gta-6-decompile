#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638b0b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14638b0b0_vtbl { FD_SLOTS_class_14638b0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b0b0_vtbl) == 48, "");
#define FD_FIELDS_class_14638b0b0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;
struct class_14638b0b0 { union { struct class_14638b0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b0b0 
#ifdef __cplusplus
struct class_14638b0b0 * ctor(); struct class_14638b0b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b0b0) == 40, "");

struct class_14638b0b0;

extern const uint8_t g_14638b0b0[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146634340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146634340_vtbl { FD_SLOTS_class_146634340 } __attribute__((packed));
_Static_assert(sizeof(struct class_146634340_vtbl) == 32, "");
#define FD_FIELDS_class_146634340 \
    uint8_t _pad_0x8[72]; \
    uint64_t f0x50_64;
struct class_146634340 { union { struct class_146634340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146634340 
#ifdef __cplusplus
struct class_146631f30 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146634340) == 88, "");

struct class_146631f30;
struct class_146634340;


#ifdef __cplusplus
}
#endif

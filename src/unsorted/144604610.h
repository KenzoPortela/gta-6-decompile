#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/144604450.h"

#define FD_SLOTS_class_146645ab0 FD_SLOTS_class_146645a30
struct class_146645ab0_vtbl { FD_SLOTS_class_146645ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645ab0_vtbl) == 24, "");
#define FD_FIELDS_class_146645ab0 FD_FIELDS_class_146645a30 \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64;
struct class_146645ab0 { union { struct class_146645ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645ab0 
#ifdef __cplusplus
struct class_146645ab0 * ctor(); struct class_146645ab0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645ab0) == 56, "");

void sub_144604610(void);

#ifdef __cplusplus
}
#endif

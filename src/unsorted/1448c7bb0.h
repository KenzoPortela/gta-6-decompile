#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693df8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146693df8_vtbl { FD_SLOTS_class_146693df8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693df8_vtbl) == 16, "");
#define FD_FIELDS_class_146693df8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_146693df8 { union { struct class_146693df8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693df8 
#ifdef __cplusplus
struct class_146693df8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693df8) == 24, "");

struct class_146693df8;

extern const uint8_t g_146693df8[];

struct class_146693df8 *sub_1448c7bb0(void);
void sub_1448c7bf0(uint64_t a1, struct class_146693df8 *a2);

#ifdef __cplusplus
}
#endif

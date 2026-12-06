#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559940_vtbl { FD_SLOTS_class_146559940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559940_vtbl) == 32, "");
#define FD_FIELDS_class_146559940 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146559940 { union { struct class_146559940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559940 
#ifdef __cplusplus
struct class_146559940 * ctor(); struct class_146559940 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559940) == 24, "");

struct class_146559940;

struct class_146559940 *sub_143e28030(void);

#ifdef __cplusplus
}
#endif

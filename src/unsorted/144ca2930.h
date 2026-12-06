#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719dc0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719dc0_vtbl { FD_SLOTS_class_146719dc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719dc0_vtbl) == 16, "");
#define FD_FIELDS_class_146719dc0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint64_t f0x28_64; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[35]; \
    uint32_t f0x54_32;
struct class_146719dc0 { union { struct class_146719dc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719dc0 
#ifdef __cplusplus
struct class_146719dc0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719dc0) == 88, "");

struct class_146719dc0;

struct class_146719dc0 *sub_144ca2930(void);

#ifdef __cplusplus
}
#endif

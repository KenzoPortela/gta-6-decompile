#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645910_vtbl { FD_SLOTS_class_146645910 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645910_vtbl) == 24, "");
#define FD_FIELDS_class_146645910 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_146645910 { union { struct class_146645910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645910 
#ifdef __cplusplus
struct class_1465b7a50 * vf2(); struct class_146645910 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645910) == 40, "");

struct class_146645910;

struct class_146645910 *sub_144604950(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719e98 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719e98_vtbl { FD_SLOTS_class_146719e98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719e98_vtbl) == 16, "");
#define FD_FIELDS_class_146719e98 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[36]; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t f0x4c_8; \
    uint8_t _pad_0x4d[3];
struct class_146719e98 { union { struct class_146719e98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719e98 
#ifdef __cplusplus
struct class_146719e98 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719e98) == 80, "");

struct class_146719e98;

struct class_146719e98 *sub_144ca27f0(void);

#ifdef __cplusplus
}
#endif

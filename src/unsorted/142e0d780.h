#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146384cc8 \
    fn_t vf0; \
    fn_t vf1;
struct class_146384cc8_vtbl { FD_SLOTS_class_146384cc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384cc8_vtbl) == 16, "");
#define FD_FIELDS_class_146384cc8 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146384cc8 { union { struct class_146384cc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384cc8 
#ifdef __cplusplus
struct class_146384cc8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384cc8) == 48, "");

struct class_146384cc8;

struct class_146384cc8 *sub_142e0d780(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146693160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146693160_vtbl { FD_SLOTS_class_146693160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146693160_vtbl) == 32, "");
#define FD_FIELDS_class_146693160 \
    uint8_t _pad_0x8[36]; \
    uint16_t f0x2c_16; \
    uint8_t _pad_0x2e[2]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8];
struct class_146693160 { union { struct class_146693160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146693160 
#ifdef __cplusplus
struct class_146693160 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146693160) == 64, "");

struct class_146693160;

extern const uint8_t g_146693160[];

struct class_146693160 *sub_14317bbf0(void);

#ifdef __cplusplus
}
#endif

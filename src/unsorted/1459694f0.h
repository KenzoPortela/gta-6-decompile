#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324df0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324df0_vtbl { FD_SLOTS_class_146324df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324df0_vtbl) == 48, "");
#define FD_FIELDS_class_146324df0 \
    uint64_t f0x8_64; \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_146324df0 { union { struct class_146324df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324df0 
#ifdef __cplusplus
struct class_146324df0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324df0) == 24, "");

struct class_146324df0;

extern const uint8_t g_146324df0[];

struct class_146324df0 *sub_1459694f0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559720_vtbl { FD_SLOTS_class_146559720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559720_vtbl) == 32, "");
#define FD_FIELDS_class_146559720 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[32]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_146559720 { union { struct class_146559720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559720 
#ifdef __cplusplus
struct class_146559720 * ctor(); struct class_146559720 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559720) == 72, "");

struct class_146559720;

struct class_146559720 *sub_143e2e110(void);

#ifdef __cplusplus
}
#endif

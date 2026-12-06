#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146641520 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146641520_vtbl { FD_SLOTS_class_146641520 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641520_vtbl) == 24, "");
#define FD_FIELDS_class_146641520 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146641520 { union { struct class_146641520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641520 
#ifdef __cplusplus
struct class_146641520 * ctor(); struct class_146648220 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641520) == 32, "");

struct class_146641520;

struct class_146641520 *sub_144617f20(void);

#ifdef __cplusplus
}
#endif

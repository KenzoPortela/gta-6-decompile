#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651e250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651e250_vtbl { FD_SLOTS_class_14651e250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651e250_vtbl) == 32, "");
#define FD_FIELDS_class_14651e250 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[16]; \
    uint32_t f0x40_32;
struct class_14651e250 { union { struct class_14651e250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651e250 
#ifdef __cplusplus
struct class_14651e250 * ctor(); struct class_14651e250 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651e250) == 68, "");

struct class_14651e250;

extern const uint8_t g_14651e250[];


#ifdef __cplusplus
}
#endif

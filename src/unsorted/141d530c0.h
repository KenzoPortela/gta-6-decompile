#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645b10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645b10_vtbl { FD_SLOTS_class_146645b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645b10_vtbl) == 24, "");
#define FD_FIELDS_class_146645b10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[120]; \
    uint32_t f0x98_32; \
    uint8_t f0x9c_8; \
    uint8_t _pad_0x9d[3];
struct class_146645b10 { union { struct class_146645b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645b10 
#ifdef __cplusplus
struct class_1465b7c80 * vf2(); struct class_146645b10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645b10) == 160, "");

struct class_146645b10;

extern const uint8_t g_146645b10[];


#ifdef __cplusplus
}
#endif

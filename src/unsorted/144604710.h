#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146645a10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645a10_vtbl { FD_SLOTS_class_146645a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645a10_vtbl) == 24, "");
#define FD_FIELDS_class_146645a10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;
struct class_146645a10 { union { struct class_146645a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645a10 
#ifdef __cplusplus
struct class_1465b7be0 * vf2(); struct class_146645a10 * ctor(); struct class_146645a10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645a10) == 96, "");

struct class_146645a10;

struct class_146645a10 *sub_144604710(void);

#ifdef __cplusplus
}
#endif

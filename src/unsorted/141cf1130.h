#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e1c80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e1c80_vtbl { FD_SLOTS_class_1463e1c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1c80_vtbl) == 96, "");
#define FD_FIELDS_class_1463e1c80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint16_t f0x14_16; \
    uint8_t _pad_0x16[2]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;
struct class_1463e1c80 { union { struct class_1463e1c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e1c80 
#ifdef __cplusplus
struct class_1463e1c80 * ctor(); struct class_1463e1c80 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e1c80) == 88, "");

struct class_1463e1c80;

extern const uint8_t g_1463e1c80[];


#ifdef __cplusplus
}
#endif

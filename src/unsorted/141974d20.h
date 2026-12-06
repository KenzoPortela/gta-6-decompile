#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146526da0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146526da0_vtbl { FD_SLOTS_class_146526da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146526da0_vtbl) == 32, "");
#define FD_SLOTS_class_1465284c0 FD_SLOTS_class_146526da0
struct class_1465284c0_vtbl { FD_SLOTS_class_1465284c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465284c0_vtbl) == 32, "");
#define FD_FIELDS_class_146526da0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146526da0 { union { struct class_146526da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146526da0 
#ifdef __cplusplus
struct class_146526da0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146526da0) == 24, "");
#define FD_FIELDS_class_1465284c0 FD_FIELDS_class_146526da0 \
    uint64_t f0x18_64;  \
    uint16_t f0x20_16; \
    uint8_t _pad_0x22[22];
struct class_1465284c0 { union { struct class_1465284c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465284c0 
#ifdef __cplusplus
__regs_t vf2(uint128_t a2, float a3, float a4); struct class_1465284c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465284c0) == 56, "");

struct class_1465284c0;

extern const uint8_t g_1465284c0[];

struct class_1465284c0 *sub_141974d20(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464778b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1464778b0_vtbl { FD_SLOTS_class_1464778b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464778b0_vtbl) == 80, "");
#define FD_FIELDS_class_1464778b0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[32]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[20]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[7];
struct class_1464778b0 { union { struct class_1464778b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464778b0 
#ifdef __cplusplus
struct class_1464778b0 * ctor(); struct class_1464778b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464778b0) == 104, "");

struct class_1464778b0;

struct class_1464778b0 *sub_14360f6e0(void);

#ifdef __cplusplus
}
#endif

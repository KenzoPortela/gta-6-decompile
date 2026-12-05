#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146377d60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146377d60_vtbl { FD_SLOTS_class_146377d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377d60_vtbl) == 32, "");
#define FD_FIELDS_class_146377d60 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[72]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64; \
    uint8_t f0x78_8; \
    uint8_t _pad_0x79[19]; \
    uint64_t f0x8c_64; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint32_t f0xa0_32; \
    uint8_t f0xa4_8; \
    uint8_t _pad_0xa5[18]; \
    uint32_t f0xb7_32; \
    uint8_t _pad_0xbb[1]; \
    uint64_t f0xbc_64;
struct class_146377d60 { union { struct class_146377d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377d60 
#ifdef __cplusplus
int32_t vf1(); struct class_146377d60 * ctor(); struct class_146377d60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377d60) == 196, "");
#define s_142db0f70_32 class_146628a10

struct class_146377d60;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e0cf0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e0cf0_vtbl { FD_SLOTS_class_1463e0cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0cf0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e0cf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[40]; \
    uint64_t f0x34_64; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[32]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    uint64_t f0x70_64; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint64_t f0x90_64; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;
struct class_1463e0cf0 { union { struct class_1463e0cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e0cf0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e0cf0 * ctor(); struct class_1463e0cf0 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0cf0) == 184, "");

struct class_1463e0cf0;

struct class_1463e0cf0 *sub_1432e0f90(void);

#ifdef __cplusplus
}
#endif

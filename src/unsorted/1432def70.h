#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e15c0 \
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
struct class_1463e15c0_vtbl { FD_SLOTS_class_1463e15c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e15c0_vtbl) == 96, "");
#define FD_FIELDS_class_1463e15c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[20]; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[6]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64; \
    uint8_t _pad_0x90[16];
struct class_1463e15c0 { union { struct class_1463e15c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e15c0 
#ifdef __cplusplus
struct class_1463e15c0 * ctor(); struct class_1463e15c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e15c0) == 160, "");

struct class_1463e15c0;

struct class_1463e15c0 *sub_1432def70(void);

#ifdef __cplusplus
}
#endif

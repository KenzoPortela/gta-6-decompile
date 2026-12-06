#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e16e0 \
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
struct class_1463e16e0_vtbl { FD_SLOTS_class_1463e16e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e16e0_vtbl) == 96, "");
#define FD_FIELDS_class_1463e16e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_1463e16e0 { union { struct class_1463e16e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e16e0 
#ifdef __cplusplus
struct class_1463e16e0 * ctor(); struct class_1463e16e0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e16e0) == 56, "");

struct class_1463e16e0;

struct class_1463e16e0 *sub_1432decf0(void);

#ifdef __cplusplus
}
#endif

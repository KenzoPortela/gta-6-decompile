#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e14a0 \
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
struct class_1463e14a0_vtbl { FD_SLOTS_class_1463e14a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e14a0_vtbl) == 96, "");
#define FD_FIELDS_class_1463e14a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1463e14a0 { union { struct class_1463e14a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e14a0 
#ifdef __cplusplus
struct class_1463e14a0 * ctor(); struct class_1463e14a0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e14a0) == 40, "");

struct class_1463e14a0;

struct class_1463e14a0 *sub_1432df5a0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e3410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3410_vtbl { FD_SLOTS_class_1463e3410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3410_vtbl) == 72, "");
#define FD_FIELDS_class_1463e3410 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint16_t f0x14_16; \
    uint32_t f0x16_32; \
    uint64_t f0x1a_64; \
    uint8_t f0x22_8; \
    uint8_t _pad_0x23[5];
struct class_1463e3410 { union { struct class_1463e3410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3410 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e3410 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3410) == 40, "");

struct class_1463e3410;

struct class_1463e3410 *sub_1432cfe70(void);

#ifdef __cplusplus
}
#endif

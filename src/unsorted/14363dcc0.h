#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647ea70 \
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
struct class_14647ea70_vtbl { FD_SLOTS_class_14647ea70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ea70_vtbl) == 80, "");
#define FD_FIELDS_class_14647ea70 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint16_t f0x20_16; \
    uint8_t f0x22_8; \
    uint8_t _pad_0x23[5];
struct class_14647ea70 { union { struct class_14647ea70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ea70 
#ifdef __cplusplus
struct class_14647ea70 * ctor(); struct class_14647ea70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ea70) == 40, "");

struct class_14647ea70;

struct class_14647ea70 *sub_14363dcc0(void);

#ifdef __cplusplus
}
#endif

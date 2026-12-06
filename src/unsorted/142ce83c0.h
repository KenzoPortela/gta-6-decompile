#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634d990 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_14634d990_vtbl { FD_SLOTS_class_14634d990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634d990_vtbl) == 184, "");
#define FD_SLOTS_class_1463599e0 FD_SLOTS_class_14634d990
struct class_1463599e0_vtbl { FD_SLOTS_class_1463599e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463599e0_vtbl) == 184, "");
#define FD_FIELDS_class_14634d990 \
    uint64_t f0x8_64;
struct class_14634d990 { union { struct class_14634d990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634d990 
#ifdef __cplusplus
int8_t vf22(); struct class_14634d990 * ctor(); uint64_t vf14(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634d990) == 16, "");
#define FD_FIELDS_class_1463599e0 FD_FIELDS_class_14634d990 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1463599e0 { union { struct class_1463599e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463599e0 
#ifdef __cplusplus
uint64_t vf19(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463599e0) == 32, "");

struct class_1463599e0;

extern const uint8_t g_1463599e0[];

struct class_1463599e0 *sub_142ce83c0(void);

#ifdef __cplusplus
}
#endif

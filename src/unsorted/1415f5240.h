#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146529820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6;
struct class_146529820_vtbl { FD_SLOTS_class_146529820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529820_vtbl) == 56, "");
#define FD_FIELDS_class_146529820 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_146529820 { union { struct class_146529820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529820 
#ifdef __cplusplus
int32_t vf5(); struct class_146529820 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529820) == 24, "");

struct class_14652b6c0;

extern const uint8_t g_14652b6c0[];

struct class_14652b6c0 *sub_1415f5240(void);

#ifdef __cplusplus
}
#endif

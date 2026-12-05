#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1461b1900_vtbl { FD_SLOTS_class_1461b1900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1900_vtbl) == 64, "");
#define FD_FIELDS_class_1461b1900 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[23]; \
    uint64_t f0x28_64;
struct class_1461b1900 { union { struct class_1461b1900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1900 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1900) == 48, "");

struct class_1461b1900;

extern const uint8_t g_1461b1900[];

struct class_1461b1900 *sub_1422ebb90(struct class_1461b1900 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

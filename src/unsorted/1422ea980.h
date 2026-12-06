#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b19c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
#define FD_SLOTS_class_1461b1980 FD_SLOTS_class_1461b19c0
struct class_1461b1980_vtbl { FD_SLOTS_class_1461b1980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1980_vtbl) == 64, "");
#define FD_FIELDS_class_1461b19c0
#define FD_FIELDS_class_1461b1980 FD_FIELDS_class_1461b19c0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1461b1980 { union { struct class_1461b1980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1980 
#ifdef __cplusplus
struct class_1461b1980 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1980) == 48, "");

struct class_1461b1980;

extern const uint8_t g_1461b1980[];

struct class_1461b1980 *sub_1422ea980(void);
void sub_1422ea9c0(uint64_t a1, struct class_1461b1980 *a2);

#ifdef __cplusplus
}
#endif

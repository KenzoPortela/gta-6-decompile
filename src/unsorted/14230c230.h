#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461af3b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af3b0_vtbl { FD_SLOTS_class_1461af3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af3b0_vtbl) == 72, "");
#define FD_FIELDS_class_1461af3b0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1461af3b0 { union { struct class_1461af3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af3b0 
#ifdef __cplusplus
void vf8(struct class_1461af3b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af3b0) == 32, "");

struct class_1461af3b0;

int8_t class_1461af3b0__vf0(uint64_t a1, void *a2);
void *class_1461af3b0__vf1(uint64_t a1, void *a2);
void sub_14230c2c0(void *a1);

#ifdef __cplusplus
}
#endif

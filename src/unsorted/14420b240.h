#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bd4f0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall;
struct class_1465bd4f0_vtbl { FD_SLOTS_class_1465bd4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd4f0_vtbl) == 64, "");
#define FD_FIELDS_class_1465bd4f0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[64]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint8_t f0x70_8;
struct class_1465bd4f0 { union { struct class_1465bd4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd4f0 
#ifdef __cplusplus
struct class_1465bd4f0 * ctor(uint64_t a2, uint64_t a3); uint128_t dtor(); void vf3(uint64_t a2, void *a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd4f0) == 113, "");

struct class_1465c28b0;


#ifdef __cplusplus
}
#endif

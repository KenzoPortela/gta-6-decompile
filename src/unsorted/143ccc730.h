#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14653f530_vtbl { FD_SLOTS_class_14653f530 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f530_vtbl) == 32, "");
#define FD_FIELDS_class_14653f530 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32;
struct class_14653f530 { union { struct class_14653f530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f530 
#ifdef __cplusplus
struct class_14653f530 * ctor(); struct class_14653f530 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f530) == 36, "");

struct class_14653f530;

extern const uint8_t g_14653f530[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647dc60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647dc60_vtbl { FD_SLOTS_class_14647dc60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647dc60_vtbl) == 72, "");
#define FD_FIELDS_class_14647dc60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14647dc60 { union { struct class_14647dc60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647dc60 
#ifdef __cplusplus
struct class_14647dc60 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647dc60) == 24, "");

struct class_14647dc60;

struct class_14647dc60 *sub_1436453a0(void);

#ifdef __cplusplus
}
#endif

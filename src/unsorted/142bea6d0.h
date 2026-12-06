#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f100_vtbl { FD_SLOTS_class_14633f100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f100_vtbl) == 40, "");
#define FD_FIELDS_class_14633f100 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14633f100 { union { struct class_14633f100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f100 
#ifdef __cplusplus
struct class_14633f100 * ctor(); struct s_141f9cb60_37 * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f100) == 16, "");

struct class_14633f100;

void sub_142bea6d0(uint64_t a1, struct class_14633f100 *a2);

#ifdef __cplusplus
}
#endif

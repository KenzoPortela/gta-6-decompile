#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465341d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465341d0_vtbl { FD_SLOTS_class_1465341d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465341d0_vtbl) == 56, "");
#define FD_FIELDS_class_1465341d0
struct class_1465341d0 { union { struct class_1465341d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465341d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465341d0) == 8, "");

struct class_1465341d0;

extern const uint8_t g_1465341d0[];

struct class_1465341d0 *sub_143b9d2c0(void);
void sub_143b9d2f0(uint64_t a1, struct class_1465341d0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe670 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe670_vtbl { FD_SLOTS_class_1462fe670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe670_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe670 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462fe670 { union { struct class_1462fe670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe670) == 16, "");

struct class_1462fe670;

extern const uint8_t g_1462fe670[];

struct class_1462fe670 *sub_1428c5ac0(void);
void sub_1428c5af0(uint64_t a1, struct class_1462fe670 *a2);

#ifdef __cplusplus
}
#endif

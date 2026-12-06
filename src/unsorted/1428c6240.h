#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe518 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe518_vtbl { FD_SLOTS_class_1462fe518 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe518_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe518
struct class_1462fe518 { union { struct class_1462fe518_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe518 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe518) == 8, "");

struct class_1462fe518;

extern const uint8_t g_1462fe518[];

struct class_1462fe518 *sub_1428c6240(void);
void sub_1428c6270(uint64_t a1, struct class_1462fe518 *a2);

#ifdef __cplusplus
}
#endif

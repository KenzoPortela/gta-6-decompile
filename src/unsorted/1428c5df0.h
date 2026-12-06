#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe630 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe630_vtbl { FD_SLOTS_class_1462fe630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe630_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe630
struct class_1462fe630 { union { struct class_1462fe630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe630 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe630) == 8, "");

struct class_1462fe630;

extern const uint8_t g_1462fe630[];

struct class_1462fe630 *sub_1428c5df0(void);
void sub_1428c5e20(uint64_t a1, struct class_1462fe630 *a2);

#ifdef __cplusplus
}
#endif

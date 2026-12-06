#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe598 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe598_vtbl { FD_SLOTS_class_1462fe598 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe598_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe598 \
    uint64_t f0x8_64;
struct class_1462fe598 { union { struct class_1462fe598_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe598 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe598) == 16, "");

struct class_1462fe598;

extern const uint8_t g_1462fe598[];

struct class_1462fe598 *sub_1428c4a70(void);
void sub_1428c4aa0(uint64_t a1, struct class_1462fe598 *a2);

#ifdef __cplusplus
}
#endif

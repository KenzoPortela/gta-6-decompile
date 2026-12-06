#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe640 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fe640_vtbl { FD_SLOTS_class_1462fe640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe640_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe640
struct class_1462fe640 { union { struct class_1462fe640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe640) == 8, "");

struct class_1462fe640;

extern const uint8_t g_1462fe640[];

struct class_1462fe640 *sub_1428c5da0(void);
void sub_1428c5dd0(uint64_t a1, struct class_1462fe640 *a2);

#ifdef __cplusplus
}
#endif

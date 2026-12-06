#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633d930 \
    fn_t vf0; \
    fn_t vf1;
struct class_14633d930_vtbl { FD_SLOTS_class_14633d930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d930_vtbl) == 16, "");
#define FD_FIELDS_class_14633d930
struct class_14633d930 { union { struct class_14633d930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d930) == 8, "");

struct class_14633d930;

extern const uint8_t g_14633d930[];

struct class_14633d930 *sub_142baef90(void);
void sub_142baefc0(uint64_t a1, struct class_14633d930 *a2);

#ifdef __cplusplus
}
#endif

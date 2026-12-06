#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc120 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461cc120_vtbl { FD_SLOTS_class_1461cc120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc120_vtbl) == 16, "");
#define FD_FIELDS_class_1461cc120
struct class_1461cc120 { union { struct class_1461cc120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc120) == 8, "");

struct class_1461cc120;

extern const uint8_t g_1461cc120[];

struct class_1461cc120 *sub_14238da00(void);
void sub_14238da30(uint64_t a1, struct class_1461cc120 *a2);

#ifdef __cplusplus
}
#endif

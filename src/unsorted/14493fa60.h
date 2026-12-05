#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2620_vtbl { FD_SLOTS_class_1466a2620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2620_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2620 \
    uint8_t _pad_0x8[48];
struct class_1466a2620 { union { struct class_1466a2620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2620) == 56, "");

struct class_1466a2620;

extern const uint8_t g_1466a2620[];

void sub_14493fa60(uint64_t a1, struct class_1466a2620 *a2);

#ifdef __cplusplus
}
#endif

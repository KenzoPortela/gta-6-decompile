#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466941f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466941f8_vtbl { FD_SLOTS_class_1466941f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466941f8_vtbl) == 16, "");
#define FD_FIELDS_class_1466941f8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1466941f8 { union { struct class_1466941f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466941f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466941f8) == 16, "");

struct class_1466941f8;

extern const uint8_t g_1466941f8[];

struct class_1466941f8 *sub_1448c1740(void);
void sub_1448c1770(uint64_t a1, struct class_1466941f8 *a2);

#ifdef __cplusplus
}
#endif

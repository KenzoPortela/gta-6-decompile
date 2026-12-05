#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ff318 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465ff318_vtbl { FD_SLOTS_class_1465ff318 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff318_vtbl) == 16, "");
#define FD_FIELDS_class_1465ff318 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465ff318 { union { struct class_1465ff318_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff318 
#ifdef __cplusplus
struct class_1465ff318 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff318) == 16, "");

struct class_1465ff318;

void sub_1443e9940(uint64_t a1, struct class_1465ff318 *a2);

#ifdef __cplusplus
}
#endif

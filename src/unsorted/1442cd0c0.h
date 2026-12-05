#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465cd010 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1465cd010 { union { struct class_1465cd010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd010 
#ifdef __cplusplus
struct class_1465cd010 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd010) == 16, "");

struct class_1465cd010;

void sub_1442cd0c0(uint64_t a1, struct class_1465cd010 *a2);

#ifdef __cplusplus
}
#endif

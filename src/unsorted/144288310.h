#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c3720 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465c3720_vtbl { FD_SLOTS_class_1465c3720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3720_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3720 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465c3720 { union { struct class_1465c3720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3720) == 24, "");

struct class_1465c3720;

struct class_1465c3720 *sub_144288310(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c3700 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465c3700_vtbl { FD_SLOTS_class_1465c3700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3700_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3700 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1465c3700 { union { struct class_1465c3700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3700 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3700) == 32, "");

struct class_1465c3700;

extern const uint8_t g_1465c3700[];

struct class_1465c3700 *sub_1442885b0(void);
void sub_1442885f0(uint64_t a1, struct class_1465c3700 *a2);

#ifdef __cplusplus
}
#endif

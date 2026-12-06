#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e8520 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465e8520_vtbl { FD_SLOTS_class_1465e8520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8520_vtbl) == 16, "");
#define FD_FIELDS_class_1465e8520 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1465e8520 { union { struct class_1465e8520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8520 
#ifdef __cplusplus
struct class_1465e8520 * ctor(); struct class_1465e8520 * ctor(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8520) == 32, "");

struct class_1465e8520;

struct class_1465e8520 *sub_144349850(void);

#ifdef __cplusplus
}
#endif

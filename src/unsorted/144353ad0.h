#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e8a08 \
    fn_t vf0;
struct class_1465e8a08_vtbl { FD_SLOTS_class_1465e8a08 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8a08_vtbl) == 8, "");
#define FD_FIELDS_class_1465e8a08 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465e8a08 { union { struct class_1465e8a08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8a08 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8a08) == 24, "");

struct class_1465e8a08;

extern const uint8_t g_1465e8a08[];

struct class_1465e8a08 *class_1465e8960__vf3(void);

#ifdef __cplusplus
}
#endif

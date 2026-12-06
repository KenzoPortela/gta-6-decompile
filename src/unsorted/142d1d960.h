#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a6948 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463a6948_vtbl { FD_SLOTS_class_1463a6948 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6948_vtbl) == 16, "");
#define FD_FIELDS_class_1463a6948 \
    uint8_t _pad_0x8[24];
struct class_1463a6948 { union { struct class_1463a6948_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a6948 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6948) == 32, "");

struct class_1463a6948;

struct class_1463a6948 *sub_142d1d960(void);

#ifdef __cplusplus
}
#endif

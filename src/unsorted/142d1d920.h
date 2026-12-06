#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a6958 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463a6958_vtbl { FD_SLOTS_class_1463a6958 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6958_vtbl) == 16, "");
#define FD_FIELDS_class_1463a6958 \
    uint8_t _pad_0x8[120];
struct class_1463a6958 { union { struct class_1463a6958_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a6958 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6958) == 128, "");

struct class_1463a6958;

struct class_1463a6958 *sub_142d1d920(void);

#ifdef __cplusplus
}
#endif

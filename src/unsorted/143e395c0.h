#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655abc8 \
    fn_t vf0; \
    fn_t vf1;
struct class_14655abc8_vtbl { FD_SLOTS_class_14655abc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655abc8_vtbl) == 16, "");
#define FD_FIELDS_class_14655abc8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14655abc8 { union { struct class_14655abc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655abc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655abc8) == 16, "");

struct class_14655abc8;

struct class_14655abc8 *sub_143e395c0(void);

#ifdef __cplusplus
}
#endif

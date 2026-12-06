#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cfff0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cfff0_vtbl { FD_SLOTS_class_1465cfff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfff0_vtbl) == 72, "");
#define FD_FIELDS_class_1465cfff0 \
    uint8_t _pad_0x8[88]; \
    uint8_t f0x60_8; \
    uint8_t _pad_0x61[7];
struct class_1465cfff0 { union { struct class_1465cfff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cfff0 
#ifdef __cplusplus
struct class_1465cfa70 * vf1(struct s_14007cb10_16 *a2); struct class_1465cfff0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfff0) == 104, "");

struct class_1465cfff0;

struct class_1465cfff0 *sub_1442b3a90(void);

#ifdef __cplusplus
}
#endif

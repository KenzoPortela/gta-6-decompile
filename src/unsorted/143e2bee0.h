#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465597c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465597c0_vtbl { FD_SLOTS_class_1465597c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465597c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465597c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[19]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4];
struct class_1465597c0 { union { struct class_1465597c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465597c0 
#ifdef __cplusplus
struct class_1465597c0 * ctor(); struct class_1465597c0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465597c0) == 40, "");

struct class_1465597c0;

struct class_1465597c0 *sub_143e2bee0(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465ca730_vtbl { FD_SLOTS_class_1465ca730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca730_vtbl) == 40, "");
#define FD_FIELDS_class_1465ca730 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1465ca730 { union { struct class_1465ca730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca730 
#ifdef __cplusplus
struct class_1465ca5b0 * vf3(); struct class_1465ca730 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca730) == 16, "");

struct class_1465ca730;

struct class_1465ca730 *sub_1442f6b40(void);

#ifdef __cplusplus
}
#endif

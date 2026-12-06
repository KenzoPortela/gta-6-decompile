#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ca7c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465ca7c0_vtbl { FD_SLOTS_class_1465ca7c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca7c0_vtbl) == 40, "");
#define FD_FIELDS_class_1465ca7c0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1465ca7c0 { union { struct class_1465ca7c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca7c0 
#ifdef __cplusplus
struct class_1465ca6a0 * vf3(); struct class_1465ca7c0 * ctor(); struct class_1465ca7c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca7c0) == 24, "");

struct class_1465ca7c0;

struct class_1465ca7c0 *sub_1442f35a0(void);

#ifdef __cplusplus
}
#endif

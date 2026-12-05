#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd100 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cd100_vtbl { FD_SLOTS_class_1465cd100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd100_vtbl) == 72, "");
#define FD_FIELDS_class_1465cd100 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465cd100 { union { struct class_1465cd100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd100 
#ifdef __cplusplus
struct class_1465cd100 * ctor(); void * vf1(void *a2, struct s_14002dec0_36 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd100) == 24, "");

struct class_1465cd100;

extern const uint8_t g_1465cd100[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd5f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cd5f0_vtbl { FD_SLOTS_class_1465cd5f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd5f0_vtbl) == 72, "");
#define FD_FIELDS_class_1465cd5f0 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;
struct class_1465cd5f0 { union { struct class_1465cd5f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd5f0 
#ifdef __cplusplus
struct class_1465cd5f0 * ctor(); void * vf1(void *a2, struct s_14002dec0_36 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd5f0) == 48, "");

struct class_1465cd5f0;

extern const v256_t g_14617b340;
extern const uint8_t g_1465cd5f0[];


#ifdef __cplusplus
}
#endif

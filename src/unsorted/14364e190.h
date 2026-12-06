#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647c590 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647c590_vtbl { FD_SLOTS_class_14647c590 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c590_vtbl) == 24, "");
#define FD_FIELDS_class_14647c590 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14647c590 { union { struct class_14647c590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c590 
#ifdef __cplusplus
struct class_14647c590 * ctor(); uint64_t vf1(struct s_1408064a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c590) == 16, "");

struct class_14647c590;

struct class_14647c590 *sub_14364e190(void);

#ifdef __cplusplus
}
#endif

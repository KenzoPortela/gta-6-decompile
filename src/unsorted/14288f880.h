#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fac20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fac20_vtbl { FD_SLOTS_class_1462fac20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fac20_vtbl) == 72, "");
#define FD_FIELDS_class_1462fac20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1462fac20 { union { struct class_1462fac20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fac20 
#ifdef __cplusplus
struct class_1462fac20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fac20) == 16, "");

struct class_1462fac20;

extern const uint8_t g_1462fac20[];

struct class_1462fac20 *sub_14288f880(void);
void sub_14288f8b0(uint64_t a1, struct class_1462fac20 *a2);

#ifdef __cplusplus
}
#endif

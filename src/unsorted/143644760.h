#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647dd10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647dd10_vtbl { FD_SLOTS_class_14647dd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647dd10_vtbl) == 24, "");
#define FD_FIELDS_class_14647dd10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14647dd10 { union { struct class_14647dd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647dd10 
#ifdef __cplusplus
int32_t vf1(struct s_1400065c0_32 *a2, void *a3); struct class_14647dd10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647dd10) == 16, "");

struct class_14647dd10;

struct class_14647dd10 *sub_143644760(void);

#ifdef __cplusplus
}
#endif

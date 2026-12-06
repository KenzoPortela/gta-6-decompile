#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed430 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed430_vtbl { FD_SLOTS_class_1464ed430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed430_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed430 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1464ed430 { union { struct class_1464ed430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed430 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed430) == 24, "");

struct class_1464ed430;

extern const uint8_t g_1464ed430[];

struct class_1464ed430 *sub_143739210(void);
void sub_143739240(uint64_t a1, struct class_1464ed430 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed450_vtbl { FD_SLOTS_class_1464ed450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed450_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed450 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1464ed450 { union { struct class_1464ed450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed450 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed450) == 16, "");

struct class_1464ed450;

extern const uint8_t g_1464ed450[];

struct class_1464ed450 *sub_143739010(void);
void sub_143739040(uint64_t a1, struct class_1464ed450 *a2);

#ifdef __cplusplus
}
#endif

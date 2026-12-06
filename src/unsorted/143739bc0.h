#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed350 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed350_vtbl { FD_SLOTS_class_1464ed350 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed350_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed350 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ed350 { union { struct class_1464ed350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed350 
#ifdef __cplusplus
void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed350) == 16, "");

struct class_1464ed350;

extern const uint8_t g_1464ed350[];

struct class_1464ed350 *sub_143739bc0(void);
void sub_143739bf0(uint64_t a1, struct class_1464ed350 *a2);

#ifdef __cplusplus
}
#endif

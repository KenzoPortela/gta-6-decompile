#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ed470 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed470_vtbl { FD_SLOTS_class_1464ed470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed470_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed470 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ed470 { union { struct class_1464ed470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed470 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed470) == 16, "");

struct class_1464ed470;

extern const uint8_t g_1464ed470[];

struct class_1464ed470 *sub_143738e30(void);
void sub_143738e60(uint64_t a1, struct class_1464ed470 *a2);

#ifdef __cplusplus
}
#endif

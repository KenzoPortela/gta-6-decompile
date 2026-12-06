#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647e110_vtbl { FD_SLOTS_class_14647e110 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e110_vtbl) == 32, "");
#define FD_FIELDS_class_14647e110 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14647e110 { union { struct class_14647e110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e110 
#ifdef __cplusplus
struct class_14647e110 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e110) == 16, "");

struct class_14647e110;

extern const uint8_t g_14647e110[];

struct class_14647e110 *sub_143642910(void);
void sub_143642940(uint64_t a1, struct class_14647e110 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647e190_vtbl { FD_SLOTS_class_14647e190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e190_vtbl) == 32, "");
#define FD_FIELDS_class_14647e190 \
    uint64_t f0x8_64;
struct class_14647e190 { union { struct class_14647e190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e190 
#ifdef __cplusplus
struct class_14647e190 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e190) == 16, "");

struct class_14647e190;

extern const uint8_t g_14647e190[];

struct class_14647e190 *sub_143642560(void);
void sub_143642590(uint64_t a1, struct class_14647e190 *a2);

#ifdef __cplusplus
}
#endif

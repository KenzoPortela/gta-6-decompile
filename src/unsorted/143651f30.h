#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647c5d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14647c5d0_vtbl { FD_SLOTS_class_14647c5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c5d0_vtbl) == 40, "");
#define FD_FIELDS_class_14647c5d0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_14647c5d0 { union { struct class_14647c5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c5d0 
#ifdef __cplusplus
struct class_14647c5d0 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_14647c5d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c5d0) == 24, "");

struct class_14647c5d0;

extern const uint8_t g_14647c5d0[];
extern uint8_t g_148efa8b0[];

void class_14647c5d0__ctor(struct class_14647c5d0 *self);
void sub_143651f50(void);

#ifdef __cplusplus
}
#endif

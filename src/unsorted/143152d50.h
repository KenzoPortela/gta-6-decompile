#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143152d50_1 s_140014c60_34

#define FD_SLOTS_class_14671a8b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a8b0_vtbl { FD_SLOTS_class_14671a8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a8b0_vtbl) == 40, "");
#define FD_FIELDS_class_14671a8b0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_14671a8b0 { union { struct class_14671a8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a8b0 
#ifdef __cplusplus
int8_t vf2(struct s_140014c60_34 *a2); struct class_14671a8b0 * ctor(); struct class_14671a8b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a8b0) == 32, "");

struct class_14671a8b0;
struct s_140014c60_34;


#ifdef __cplusplus
}
#endif

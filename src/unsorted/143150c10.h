#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143150c10_1 s_140242850_1
#define s_143150c10_32 s_1407c0f30_34

#define FD_SLOTS_class_14671a840 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a840_vtbl { FD_SLOTS_class_14671a840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a840_vtbl) == 40, "");
#define FD_FIELDS_class_14671a840 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14671a840 { union { struct class_14671a840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a840 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671a840 * ctor(); struct class_14671a840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a840) == 40, "");

struct class_14671a840;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314f080_1 s_140242850_1
#define s_14314f080_32 s_1407c0f30_34
#define s_14314f080_33 s_1407c0f30_34

#define FD_SLOTS_class_14671a5e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a5e0_vtbl { FD_SLOTS_class_14671a5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a5e0_vtbl) == 40, "");
#define FD_FIELDS_class_14671a5e0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32;
struct class_14671a5e0 { union { struct class_14671a5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a5e0 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); int8_t vf3(struct s_140242850_1 *a2, void *a3); struct class_14671a5e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a5e0) == 32, "");

struct class_14671a5e0;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif

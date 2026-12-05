#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314f640_1 s_140242850_1
#define s_14314f640_32 s_140003c30_33

#define FD_SLOTS_class_14671a6a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a6a0_vtbl { FD_SLOTS_class_14671a6a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a6a0_vtbl) == 40, "");
#define FD_FIELDS_class_14671a6a0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[3]; \
    uint32_t f0x1c_32;
struct class_14671a6a0 { union { struct class_14671a6a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a6a0 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671a6a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a6a0) == 32, "");

struct class_14671a6a0;
struct s_140242850_1;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ffe4c0_1 s_140241ae0_1
#define s_141ffe4c0_32 s_14023f840_35
#define s_141ffe4c0_33 s_140001440_32
#define s_141ffe4c0_34 s_140001000_32

#define FD_SLOTS_class_14671a6d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a6d0_vtbl { FD_SLOTS_class_14671a6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a6d0_vtbl) == 40, "");
#define FD_FIELDS_class_14671a6d0 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671a6d0 { union { struct class_14671a6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a6d0 
#ifdef __cplusplus
int8_t vf2(struct s_140241ae0_1 *a2); struct class_14671a6d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a6d0) == 32, "");

struct class_14671a6d0;
struct s_140241ae0_1;


#ifdef __cplusplus
}
#endif

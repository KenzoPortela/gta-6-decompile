#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14314e6f0_32 s_140001440_32

#define FD_SLOTS_class_14671a4f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671a4f0_vtbl { FD_SLOTS_class_14671a4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a4f0_vtbl) == 40, "");
#define FD_FIELDS_class_14671a4f0 \
    uint8_t _pad_0x8[8]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14671a4f0 { union { struct class_14671a4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a4f0 
#ifdef __cplusplus
int8_t vf2(); struct class_14671a4f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a4f0) == 24, "");

struct class_14671a4f0;


#ifdef __cplusplus
}
#endif

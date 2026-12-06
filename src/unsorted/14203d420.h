#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203d420_32 s_140001440_32
#define s_14203d420_33 s_14001cf20_0

#define FD_SLOTS_class_14647c310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647c310_vtbl { FD_SLOTS_class_14647c310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c310_vtbl) == 56, "");
#define FD_FIELDS_class_14647c310 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_14647c310 { union { struct class_14647c310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c310 
#ifdef __cplusplus
struct class_14647c310 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c310) == 24, "");

struct class_14647c310;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

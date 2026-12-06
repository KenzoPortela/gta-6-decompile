#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463fe820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fe820_vtbl { FD_SLOTS_class_1463fe820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe820_vtbl) == 72, "");
#define FD_FIELDS_class_1463fe820 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;
struct class_1463fe820 { union { struct class_1463fe820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe820 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fe820 * ctor(struct class_1463fe820 *a2); struct class_1463fe820 * ctor_2(); struct class_1463fe820 * vf6(); void sub_1433e9ea0(struct s_140005030_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe820) == 32, "");
#define s_141390810_1 class_1463fe820

struct class_1463fe820;

extern const uint8_t g_1463fe820[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146504a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504a00_vtbl { FD_SLOTS_class_146504a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504a00_vtbl) == 32, "");
#define FD_FIELDS_class_146504a00 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_146504a00 { union { struct class_146504a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504a00 
#ifdef __cplusplus
struct class_146504a00 * vf0(uint32_t a2); uint64_t vf3(struct s_141fa89b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504a00) == 40, "");
struct s_141fa89b0_1 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa89b0_1) == 64, "");

struct class_146504a00;
struct s_141fa89b0_1;


#ifdef __cplusplus
}
#endif

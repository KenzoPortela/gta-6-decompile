#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7120_vtbl { FD_SLOTS_class_1463d7120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7120_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7120 \
    uint32_t f0x8_32; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[4];
struct class_1463d7120 { union { struct class_1463d7120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7120 
#ifdef __cplusplus
struct class_1463d7120 * ctor(); struct s_142002a40_16 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7120) == 24, "");
struct s_142002a40_16 {
    uint8_t _pad_0x0[76];
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142002a40_16) == 84, "");

struct class_1463d7120;
struct s_142002a40_16;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc3660_32 s_140026830_32
#define s_141fc3660_33 s_1400682f0_33
#define s_141fc3660_34 s_140003340_34

#define FD_SLOTS_class_146325580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146325580_vtbl { FD_SLOTS_class_146325580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325580_vtbl) == 24, "");
#define FD_FIELDS_class_146325580 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[16];
struct class_146325580 { union { struct class_146325580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325580 
#ifdef __cplusplus
struct class_146325580 * ctor(); void vf1(struct s_141fc3660_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325580) == 40, "");
struct s_141fc3660_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc3660_1) == 16, "");

struct class_146325580;
struct s_141fc3660_1;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463e91c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463e91c0_vtbl { FD_SLOTS_class_1463e91c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e91c0_vtbl) == 40, "");
#define FD_FIELDS_class_1463e91c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;
struct class_1463e91c0 { union { struct class_1463e91c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e91c0 
#ifdef __cplusplus
int8_t vf2(); struct class_1463e91c0 * vf0(uint32_t a2); uint64_t vf1(uint64_t a2, struct s_140007b80_0 *a3); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e91c0) == 24, "");

struct class_1463e91c0;


#ifdef __cplusplus
}
#endif

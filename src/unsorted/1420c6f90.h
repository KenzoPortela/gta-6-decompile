#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420c6f90_2 s_140dfad60_35

#define FD_SLOTS_class_1465e2450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e2450_vtbl { FD_SLOTS_class_1465e2450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2450_vtbl) == 32, "");
#define FD_FIELDS_class_1465e2450 \
    uint8_t _pad_0x8[232];
struct class_1465e2450 { union { struct class_1465e2450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2450 
#ifdef __cplusplus
int8_t vf2(uint32_t a2, struct s_140dfad60_35 *a3, void *a4, uint64_t a5); struct class_1465e2450 * ctor(uint8_t a2); struct class_1465e2450 * vf0(uint32_t a2); struct class_1465e2450 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2450) == 240, "");
struct s_1420c6f90_32 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c6f90_32) == 108, "");

struct class_1465e2450;
struct s_140dfad60_35;


#ifdef __cplusplus
}
#endif

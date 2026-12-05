#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f8580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6__purecall;
struct class_1463f8580_vtbl { FD_SLOTS_class_1463f8580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8580_vtbl) == 56, "");
#define FD_FIELDS_class_1463f8580 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[3080]; \
    uint8_t f0xc44_8; \
    uint8_t f0xc45_8;
struct class_1463f8580 { union { struct class_1463f8580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f8580 
#ifdef __cplusplus
int32_t vf5(struct s_141bde460_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8580) == 3142, "");
struct s_141bde460_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2048];
    uint16_t f0x812_16;
    uint8_t _pad_0x814[1024];
    uint8_t f0xc14_8;
    uint8_t f0xc15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bde460_1) == 3094, "");

struct class_1463f8580;
struct s_141bde460_1;


#ifdef __cplusplus
}
#endif

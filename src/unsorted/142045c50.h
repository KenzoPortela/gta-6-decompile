#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f9f50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464f9f50_vtbl { FD_SLOTS_class_1464f9f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9f50_vtbl) == 88, "");
#define FD_FIELDS_class_1464f9f50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1464f9f50 { union { struct class_1464f9f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f9f50 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f9f50) == 32, "");
struct s_142045c50_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142045c50_32) == 108, "");

struct class_1464f9f50;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

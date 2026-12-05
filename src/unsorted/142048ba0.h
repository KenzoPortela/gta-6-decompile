#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142048ba0_32 s_140001440_32
#define s_142048ba0_33 s_140080e00_33
#define s_142048ba0_34 s_14003aff0_32
#define s_142048ba0_35 s_1405b87a0_35
#define s_142048ba0_36 s_1400095e0_32
#define s_142048ba0_37 s_140002320_36

#define FD_SLOTS_class_1464f4130 \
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
struct class_1464f4130_vtbl { FD_SLOTS_class_1464f4130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f4130_vtbl) == 88, "");
#define FD_FIELDS_class_1464f4130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t f0x1f_8;
struct class_1464f4130 { union { struct class_1464f4130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f4130 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f4130) == 32, "");

struct class_1464f4130;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

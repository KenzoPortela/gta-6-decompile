#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e2070_32 s_140001440_32

#define FD_SLOTS_class_146616e90 \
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
struct class_146616e90_vtbl { FD_SLOTS_class_146616e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146616e90_vtbl) == 88, "");
#define FD_FIELDS_class_146616e90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t f0x1e_8; \
    uint8_t f0x1f_8; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146616e90 { union { struct class_146616e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146616e90 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146616e90) == 40, "");
struct s_1420e2070_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e2070_33) == 4224, "");
struct s_1420e2070_34 {
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[8];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e2070_34) == 440, "");

struct class_146616e90;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

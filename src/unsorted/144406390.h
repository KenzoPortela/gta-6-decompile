#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144406390_32 s_140001440_32
#define s_144406390_35 s_1410426c0_32
#define s_144406390_36 s_140001440_34

#define FD_SLOTS_class_146612e90 \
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
struct class_146612e90_vtbl { FD_SLOTS_class_146612e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146612e90_vtbl) == 88, "");
#define FD_FIELDS_class_146612e90 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146612e90 { union { struct class_146612e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146612e90 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146612e90) == 24, "");
struct s_144406390_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144406390_33) == 129, "");
struct s_144406390_34 {
    uint8_t _pad_0x0[234];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[4];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144406390_34) == 242, "");

struct class_146612e90;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

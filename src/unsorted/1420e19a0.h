#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e19a0_32 s_140001440_32
#define s_1420e19a0_34 s_140006c10_32

#define FD_SLOTS_class_146617a30 \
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
struct class_146617a30_vtbl { FD_SLOTS_class_146617a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146617a30_vtbl) == 88, "");
#define FD_FIELDS_class_146617a30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_146617a30 { union { struct class_146617a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146617a30 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146617a30) == 32, "");
struct s_1420e19a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[131];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e19a0_33) == 140, "");
struct s_1420e19a0_35 {
    uint8_t _pad_0x0[516];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[3];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[8];
    uint8_t f0x214_8;
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420e19a0_35) == 534, "");

struct class_146617a30;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

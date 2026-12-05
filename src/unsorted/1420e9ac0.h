#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420e9ac0_32 s_140001440_32
#define s_1420e9ac0_33 s_1408302b0_1
#define s_1420e9ac0_34 s_140003340_34
#define s_1420e9ac0_35 s_140003340_34

#define FD_SLOTS_class_146607c10 \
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
struct class_146607c10_vtbl { FD_SLOTS_class_146607c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146607c10_vtbl) == 88, "");
#define FD_FIELDS_class_146607c10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t _pad_0x1b[5];
struct class_146607c10 { union { struct class_146607c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146607c10 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146607c10) == 32, "");

struct class_146607c10;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

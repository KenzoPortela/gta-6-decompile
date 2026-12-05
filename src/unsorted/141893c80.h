#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141893c80_32 s_1402112f0_0
#define s_141893c80_1 s_140afadc0_1

#define FD_SLOTS_class_146368ac0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146368ac0_vtbl { FD_SLOTS_class_146368ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146368ac0_vtbl) == 176, "");
#define FD_FIELDS_class_146368ac0 \
    uint8_t _pad_0x8[72]; \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_146368ac0 { union { struct class_146368ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146368ac0 
#ifdef __cplusplus
void vf19(struct s_140afadc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146368ac0) == 88, "");
#define s_141893c80_0 class_146368ac0

struct class_146368ac0;
struct s_140afadc0_1;

void sub_141893c80(struct class_146368ac0 *a1, struct s_141893c80_1 *a2);

#ifdef __cplusplus
}
#endif

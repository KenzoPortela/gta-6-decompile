#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b3390_1 s_140afadc0_1
#define s_141a5c3f0_0 s_1402112f0_0

#define FD_SLOTS_class_1463606e0 \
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
    fn_t vf20;
struct class_1463606e0_vtbl { FD_SLOTS_class_1463606e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463606e0_vtbl) == 168, "");
#define FD_FIELDS_class_1463606e0 \
    uint8_t f0x8_8; \
    uint8_t f0x9_8; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[5];
struct class_1463606e0 { union { struct class_1463606e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463606e0 
#ifdef __cplusplus
uint64_t vf19(struct s_140afadc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463606e0) == 16, "");

struct class_1463606e0;
struct s_140afadc0_1;
struct s_1402112f0_0;

uint64_t sub_1418b33b0(struct s_141a5c3f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

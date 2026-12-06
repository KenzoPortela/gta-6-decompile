#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f9420 \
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
    fn_t vf15;
struct class_1463f9420_vtbl { FD_SLOTS_class_1463f9420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9420_vtbl) == 128, "");
#define FD_FIELDS_class_1463f9420 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463f9420 { union { struct class_1463f9420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f9420 
#ifdef __cplusplus
void vf10(struct s_140001440_32 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f9420) == 16, "");

struct class_1463f9420;

extern const uint8_t g_1463f9420[];

struct class_1463f9420 *sub_14333cab0(void);

#ifdef __cplusplus
}
#endif

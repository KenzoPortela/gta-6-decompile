#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478f20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478f20_vtbl { FD_SLOTS_class_146478f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478f20_vtbl) == 72, "");
#define FD_FIELDS_class_146478f20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[44];
struct class_146478f20 { union { struct class_146478f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478f20 
#ifdef __cplusplus
uint64_t vf1(struct s_143614360_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478f20) == 56, "");

struct class_146478f20;

extern const uint8_t g_146478f20[];

struct class_146478f20 *sub_1436142f0(void);
void sub_143614340(uint64_t a1, struct class_146478f20 *a2);

#ifdef __cplusplus
}
#endif

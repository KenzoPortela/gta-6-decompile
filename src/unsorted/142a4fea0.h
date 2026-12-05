#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318670 \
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
struct class_146318670_vtbl { FD_SLOTS_class_146318670 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318670_vtbl) == 88, "");
#define FD_FIELDS_class_146318670 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146318670 { union { struct class_146318670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318670 
#ifdef __cplusplus
float vf10(struct s_140001550_33 *a2); struct s_140005030_32 * vf9(struct s_140005030_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318670) == 16, "");

struct class_146318670;

extern const uint8_t g_146318670[];

void sub_142a4fea0(uint64_t a1, struct class_146318670 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478f70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478f70_vtbl { FD_SLOTS_class_146478f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478f70_vtbl) == 72, "");
#define FD_FIELDS_class_146478f70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146478f70 { union { struct class_146478f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478f70 
#ifdef __cplusplus
uint64_t vf1(struct s_143614120_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478f70) == 16, "");

struct class_146478f70;

extern const uint8_t g_146478f70[];

struct class_146478f70 *sub_1436140f0(void);

#ifdef __cplusplus
}
#endif

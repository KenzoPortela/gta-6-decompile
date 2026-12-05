#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533c00_vtbl { FD_SLOTS_class_146533c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533c00_vtbl) == 56, "");
#define FD_FIELDS_class_146533c00 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146533c00 { union { struct class_146533c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533c00 
#ifdef __cplusplus
uint64_t vf4(struct s_143b9e150_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533c00) == 16, "");

struct class_146533c00;

extern const uint8_t g_146533c00[];

void sub_143b9e080(uint64_t a1, struct class_146533c00 *a2);

#ifdef __cplusplus
}
#endif

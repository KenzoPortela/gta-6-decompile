#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318aa0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318aa0_vtbl { FD_SLOTS_class_146318aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318aa0_vtbl) == 72, "");
#define FD_FIELDS_class_146318aa0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146318aa0 { union { struct class_146318aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318aa0 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318aa0) == 24, "");

struct class_146318aa0;

extern const uint8_t g_146318aa0[];

void sub_142a4f5a0(uint64_t a1, struct class_146318aa0 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650ed00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14650ed00_vtbl { FD_SLOTS_class_14650ed00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ed00_vtbl) == 72, "");
#define FD_FIELDS_class_14650ed00 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_14650ed00 { union { struct class_14650ed00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ed00 
#ifdef __cplusplus
float vf5(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ed00) == 16, "");

struct class_14650ed00;

extern const uint8_t g_14650ed00[];

struct class_14650ed00 *sub_14378d190(void);
void sub_14378d1c0(uint64_t a1, struct class_14650ed00 *a2);

#ifdef __cplusplus
}
#endif

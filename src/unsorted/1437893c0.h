#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650eef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14650eef0_vtbl { FD_SLOTS_class_14650eef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650eef0_vtbl) == 56, "");
#define FD_FIELDS_class_14650eef0 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_14650eef0 { union { struct class_14650eef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650eef0 
#ifdef __cplusplus
int32_t vf2(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650eef0) == 16, "");

struct class_14650eef0;

extern const uint8_t g_14650eef0[];

struct class_14650eef0 *sub_1437893c0(void);
void sub_1437893f0(uint64_t a1, struct class_14650eef0 *a2);

#ifdef __cplusplus
}
#endif

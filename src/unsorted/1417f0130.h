#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f0130_33 s_14001b020_1
#define s_1417f0130_34 s_140445540_32

#define FD_SLOTS_class_14653e190 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14653e190_vtbl { FD_SLOTS_class_14653e190 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653e190_vtbl) == 32, "");
#define FD_FIELDS_class_14653e190 \
    uint64_t f0x8_64;
struct class_14653e190 { union { struct class_14653e190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653e190 
#ifdef __cplusplus
struct class_14653e190 * ctor(); struct class_14653e190 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653e190) == 16, "");
#define s_1417f0130_32 class_146628a10

struct class_14653e190;

extern const uint8_t g_14653e190[];

uint64_t sub_1417f0130(void *a1, uint64_t a2, uint32_t a3, struct class_14653e190 *a4);

#ifdef __cplusplus
}
#endif

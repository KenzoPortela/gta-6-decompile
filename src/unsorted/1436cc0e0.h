#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec370_vtbl { FD_SLOTS_class_1464ec370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec370_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec370 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1464ec370 { union { struct class_1464ec370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec370 
#ifdef __cplusplus
uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec370) == 16, "");

struct class_1464ec370;

extern const uint8_t g_1464ec370[];

void sub_1436cc0e0(uint64_t a1, struct class_1464ec370 *a2);

#ifdef __cplusplus
}
#endif

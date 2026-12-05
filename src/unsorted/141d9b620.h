#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630d360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14630d360_vtbl { FD_SLOTS_class_14630d360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d360_vtbl) == 40, "");
#define FD_FIELDS_class_14630d360 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14630d360 { union { struct class_14630d360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d360) == 32, "");
#define s_141d9b620_0 class_14630bae0

#define s_141d9b620_0 class_14630bae0
struct class_14630bae0;

extern const uint8_t g_14630d360[];

uint64_t sub_141d9b620(struct s_141d9b620_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

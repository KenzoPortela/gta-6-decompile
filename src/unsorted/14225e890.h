#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225e890_0 s_14005b720_0

#define FD_SLOTS_class_146197e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146197e70_vtbl { FD_SLOTS_class_146197e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197e70_vtbl) == 64, "");
#define FD_FIELDS_class_146197e70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146197e70 { union { struct class_146197e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197e70) == 16, "");

struct s_14005b720_0;

extern const uint8_t g_146197e70[];

void sub_14225e890(struct s_14225e890_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14225ecb0_0 s_14225e270_0
#define s_14225e270_0 s_14005b720_0

#define FD_SLOTS_class_146197f70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146197f70_vtbl { FD_SLOTS_class_146197f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197f70_vtbl) == 64, "");
#define FD_FIELDS_class_146197f70
struct class_146197f70 { union { struct class_146197f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146197f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146197f70) == 8, "");

struct s_14005b720_0;

extern const uint8_t g_146197f70[];

void sub_14225ecb0(struct s_14225ecb0_0 *a1);

#ifdef __cplusplus
}
#endif

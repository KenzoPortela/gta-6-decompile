#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318070 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318070_vtbl { FD_SLOTS_class_146318070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318070_vtbl) == 72, "");
#define FD_FIELDS_class_146318070
struct class_146318070 { union { struct class_146318070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318070) == 8, "");

struct class_146318070;

extern const uint8_t g_146318070[];

struct class_146318070 *sub_142a507c0(void);
void sub_142a507f0(uint64_t a1, struct class_146318070 *a2);

#ifdef __cplusplus
}
#endif

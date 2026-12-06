#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671db90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671db90_vtbl { FD_SLOTS_class_14671db90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671db90_vtbl) == 40, "");
#define FD_FIELDS_class_14671db90 \
    uint8_t _pad_0x8[8];
struct class_14671db90 { union { struct class_14671db90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671db90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671db90) == 16, "");

struct class_14671db90;

extern const uint8_t g_14671db90[];

struct class_14671db90 *sub_144cab870(void);

#ifdef __cplusplus
}
#endif

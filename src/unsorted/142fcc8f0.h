#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b69c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463b69c0_vtbl { FD_SLOTS_class_1463b69c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b69c0_vtbl) == 48, "");
#define FD_FIELDS_class_1463b69c0
struct class_1463b69c0 { union { struct class_1463b69c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b69c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b69c0) == 8, "");

struct class_1463b69c0;

extern const uint8_t g_1463b69c0[];

struct class_1463b69c0 *sub_142fcc8f0(void);
void sub_142fcc920(uint64_t a1, struct class_1463b69c0 *a2);

#ifdef __cplusplus
}
#endif

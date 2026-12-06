#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634ca30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14634ca30_vtbl { FD_SLOTS_class_14634ca30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ca30_vtbl) == 40, "");
#define FD_FIELDS_class_14634ca30
struct class_14634ca30 { union { struct class_14634ca30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634ca30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634ca30) == 8, "");

struct class_14634ca30;

extern const uint8_t g_14634ca30[];

struct class_14634ca30 *sub_142c29620(void);
void sub_142c29650(uint64_t a1, struct class_14634ca30 *a2);

#ifdef __cplusplus
}
#endif

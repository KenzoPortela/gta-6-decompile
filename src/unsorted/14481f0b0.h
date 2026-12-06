#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146680800 \
    fn_t vf0; \
    fn_t vf1;
struct class_146680800_vtbl { FD_SLOTS_class_146680800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680800_vtbl) == 16, "");
#define FD_FIELDS_class_146680800
struct class_146680800 { union { struct class_146680800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146680800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146680800) == 8, "");

struct class_146680800;

extern const uint8_t g_146680800[];

struct class_146680800 *sub_14481f0b0(void);
void sub_14481f0e0(uint64_t a1, struct class_146680800 *a2);

#ifdef __cplusplus
}
#endif

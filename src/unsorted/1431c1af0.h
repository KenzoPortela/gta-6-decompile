#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d6210 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d6210_vtbl { FD_SLOTS_class_1463d6210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6210_vtbl) == 24, "");
#define FD_FIELDS_class_1463d6210 \
    uint64_t f0x8_64;
struct class_1463d6210 { union { struct class_1463d6210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6210 
#ifdef __cplusplus
struct class_1463d5fc0 * vf2(uint64_t a2); struct class_1463d6210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6210) == 16, "");

struct class_1463d6210;

extern const uint8_t g_1463d6210[];

struct class_1463d6210 *sub_1431c1af0(void);
void sub_1431c1b20(uint64_t a1, struct class_1463d6210 *a2);

#ifdef __cplusplus
}
#endif

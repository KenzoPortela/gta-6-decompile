#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463aa710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463aa710_vtbl { FD_SLOTS_class_1463aa710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa710_vtbl) == 32, "");
#define FD_FIELDS_class_1463aa710 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463aa710 { union { struct class_1463aa710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa710 
#ifdef __cplusplus
struct class_14639ac50 * vf1(); struct class_1463aa710 * vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa710) == 16, "");

struct class_1463aa710;

extern const uint8_t g_1463aa710[];

void sub_142f1c270(uint64_t a1, struct class_1463aa710 *a2);

#ifdef __cplusplus
}
#endif

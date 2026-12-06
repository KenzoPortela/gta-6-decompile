#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463406e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463406e0_vtbl { FD_SLOTS_class_1463406e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463406e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463406e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463406e0 { union { struct class_1463406e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463406e0 
#ifdef __cplusplus
void vf3(struct s_143beb690_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463406e0) == 16, "");

struct class_1463406e0;

extern const uint8_t g_1463406e0[];

struct class_1463406e0 *sub_141fcc850(void);

#ifdef __cplusplus
}
#endif

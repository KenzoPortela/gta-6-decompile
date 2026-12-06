#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463406b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463406b0_vtbl { FD_SLOTS_class_1463406b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463406b0_vtbl) == 40, "");
#define FD_FIELDS_class_1463406b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463406b0 { union { struct class_1463406b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463406b0 
#ifdef __cplusplus
struct s_1406e4350_32 * vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463406b0) == 16, "");

struct class_1463406b0;

extern const uint8_t g_1463406b0[];

struct class_1463406b0 *sub_141fcc880(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d3530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d3530_vtbl { FD_SLOTS_class_1463d3530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3530_vtbl) == 40, "");
#define FD_FIELDS_class_1463d3530 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463d3530 { union { struct class_1463d3530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d3530 
#ifdef __cplusplus
struct class_1463d3530 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d3530) == 16, "");

struct class_1463d3530;

extern const uint8_t g_1463d3530[];

struct class_1463d3530 *sub_1431c6180(void);
void sub_1431c61b0(uint64_t a1, struct class_1463d3530 *a2);

#ifdef __cplusplus
}
#endif

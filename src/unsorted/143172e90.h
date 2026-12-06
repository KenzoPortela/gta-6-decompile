#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3__purecall; \
    fn_t vf4;
struct class_1463d0b40_vtbl { FD_SLOTS_class_1463d0b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0b40_vtbl) == 40, "");
#define FD_SLOTS_class_1463d0bd0 FD_SLOTS_class_1463d0b40
struct class_1463d0bd0_vtbl { FD_SLOTS_class_1463d0bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0bd0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0b40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1463d0b40 { union { struct class_1463d0b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0b40 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3); struct class_1463d0b40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0b40) == 24, "");
#define FD_FIELDS_class_1463d0bd0 FD_FIELDS_class_1463d0b40 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463d0bd0 { union { struct class_1463d0bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0bd0 
#ifdef __cplusplus
int8_t vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4); struct class_1463d0bd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0bd0) == 32, "");

struct class_1463d0bd0;

extern const uint8_t g_1463d0bd0[];

struct class_1463d0bd0 *sub_143172e90(void);
void sub_143172ec0(uint64_t a1, struct class_1463d0bd0 *a2);

#ifdef __cplusplus
}
#endif

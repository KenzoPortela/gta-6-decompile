#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd1a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465cd1a0_vtbl { FD_SLOTS_class_1465cd1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd1a0_vtbl) == 80, "");
#define FD_FIELDS_class_1465cd1a0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1465cd1a0 { union { struct class_1465cd1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd1a0 
#ifdef __cplusplus
int8_t vf9(struct s_1401a3360_32 *a2, struct s_1400016d0_33 *a3, struct s_140e77940_0 *a4); struct class_1465cd1a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd1a0) == 48, "");

struct class_1465cd1a0;

extern const v256_t g_14617b3a0;
extern const uint8_t g_1465cd1a0[];


#ifdef __cplusplus
}
#endif

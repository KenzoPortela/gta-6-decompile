#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146354200 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146354200_vtbl { FD_SLOTS_class_146354200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354200_vtbl) == 64, "");
#define FD_FIELDS_class_146354200 \
    uint32_t f0x8_32; \
    union { uint32_t f0xc_32; float f0xc_f32; }; \
    uint8_t _pad_0x10[80]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[8]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[88]; \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint8_t _pad_0xd8[8]; \
    uint64_t f0xe0_64; \
    uint8_t _pad_0xe8[88]; \
    uint32_t f0x140_32; \
    uint32_t f0x144_32; \
    uint8_t _pad_0x148[8]; \
    uint64_t f0x150_64; \
    uint8_t _pad_0x158[8];
struct class_146354200 { union { struct class_146354200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354200 
#ifdef __cplusplus
struct class_146354200 * ctor(struct class_1463541e0 *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354200) == 352, "");
struct s_142d13e80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d13e80_1) == 16, "");
#define s_142d13f00_1 class_1463541e0

struct class_1463541e0;
struct class_146354200;
struct s_142d13e80_1;

extern const uint8_t g_146354200[];


#ifdef __cplusplus
}
#endif

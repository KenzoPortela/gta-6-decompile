#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf2de0_33 s_140001440_32
#define s_141bf2de0_34 s_141102960_32
#define s_141bf2de0_35 s_140001440_32

#define FD_SLOTS_class_1463fe4f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463fe4f0_vtbl { FD_SLOTS_class_1463fe4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe4f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463fe4f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463fe4f0 { union { struct class_1463fe4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fe4f0 
#ifdef __cplusplus
__regs_t vf4(struct s_141bf2de0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fe4f0) == 16, "");
struct s_141bf2de0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2de0_1) == 96, "");
struct s_141bf2de0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1396];
    uint64_t f0x648_64;
    uint8_t _pad_0x650[80];
    uint32_t f0x6a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2de0_32) == 1700, "");
struct s_141bf31f0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[131];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf31f0_32) == 185, "");

struct class_1463fe4f0;
struct s_141bf2de0_1;

extern const uint8_t g_146757524[];

int32_t sub_141bf31f0(uint32_t a1);

#ifdef __cplusplus
}
#endif

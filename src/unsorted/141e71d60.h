#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c32c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465c32c0_vtbl { FD_SLOTS_class_1465c32c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c32c0_vtbl) == 16, "");
#define FD_FIELDS_class_1465c32c0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[3]; \
    uint8_t f0x1f_8;
struct class_1465c32c0 { union { struct class_1465c32c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c32c0 
#ifdef __cplusplus
int32_t dtor(); struct class_1465c32c0 * ctor(); struct class_1465c32c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c32c0) == 32, "");
struct s_141e71d60_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e71d60_32) == 240, "");
struct s_141e71d60_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e71d60_33) == 240, "");
struct s_141e71d60_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[228];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e71d60_34) == 240, "");
struct s_141e71d60_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e71d60_35) == 240, "");

extern const uint8_t g_1465c38b0[];
extern uint64_t g_147be00a8;
extern uint64_t g_147be00d0;
extern uint32_t g_147be00d8;
extern uint32_t g_147be00e0;
extern uint8_t g_147be00e7;

int32_t sub_141e71d60(void *a1);

#ifdef __cplusplus
}
#endif

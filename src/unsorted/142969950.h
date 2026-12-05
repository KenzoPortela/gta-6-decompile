#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142969950_32 s_140001550_32
#define s_142969950_33 s_140003a10_33
#define s_142969950_34 s_140003fc0_33
#define s_142969950_35 s_140003a10_33

#define FD_SLOTS_class_146303500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146303500_vtbl { FD_SLOTS_class_146303500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146303500_vtbl) == 32, "");
#define FD_FIELDS_class_146303500 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[16]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t _pad_0x6f[1]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[28]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[32]; \
            uint32_t f0xc8_32; \
            uint8_t f0xcc_8; \
            uint8_t _pad_0xcd[19]; \
            uint64_t f0xe0_64; \
            uint8_t _pad_0xe8[24]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint64_t f0x108_64; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint8_t f0x124_8; \
            uint8_t _pad_0x125[3]; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint32_t f0x13c_32; \
            uint64_t f0x140_64;  \
            uint32_t f0x148_32; \
            uint8_t f0x14c_8; \
            uint8_t _pad_0x14d[19]; \
            uint32_t f0x160_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[92]; \
            uint64_t f0x64_64; \
            uint8_t _pad1_0x6c[1]; \
            uint16_t f0x6d_16; \
        }; \
    };
struct class_146303500 { union { struct class_146303500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146303500 
#ifdef __cplusplus
int32_t sub_142969f50(); struct class_146303500 * ctor(); struct class_146303500 * vf0(uint32_t a2); uint64_t sub_142969ef0(uint32_t a2); uint64_t vf1(); void sub_142969e40(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146303500) == 356, "");

struct class_146303500;

extern const uint8_t g_146303500[];


#ifdef __cplusplus
}
#endif

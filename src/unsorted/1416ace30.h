#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655c9a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14655c9a0_vtbl { FD_SLOTS_class_14655c9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c9a0_vtbl) == 32, "");
#define FD_FIELDS_class_14655c9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[12]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[40]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[108]; \
            uint64_t f0xd0_64;  \
            uint16_t f0xd8_16; \
            uint16_t f0xda_16; \
            uint8_t _pad_0xdc[4]; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint64_t f0x110_64; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint64_t f0x120_64;  \
            uint16_t f0x128_16; \
            uint16_t f0x12a_16; \
            uint8_t _pad_0x12c[4]; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[4]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64;  \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint64_t f0x158_64;  \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[90]; \
            uint16_t f0x62_16; \
            uint8_t _pad1_0x64[116]; \
            uint32_t f0xd8_32; \
            uint8_t _pad1_0xdc[14]; \
            uint16_t f0xea_16; \
            uint8_t _pad1_0xec[14]; \
            uint16_t f0xfa_16; \
            uint8_t _pad1_0xfc[14]; \
            uint16_t f0x10a_16; \
            uint8_t _pad1_0x10c[14]; \
            uint16_t f0x11a_16; \
            uint8_t _pad1_0x11c[12]; \
            uint32_t f0x128_32; \
            uint8_t _pad1_0x12c[14]; \
            uint16_t f0x13a_16; \
            uint8_t _pad1_0x13c[22]; \
            uint16_t f0x152_16; \
            uint8_t _pad1_0x154[14]; \
            uint16_t f0x162_16; \
        }; \
    };
struct class_14655c9a0 { union { struct class_14655c9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c9a0 
#ifdef __cplusplus
struct class_14655c9a0 * ctor(); struct class_14655c9a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c9a0) == 368, "");

struct class_14655be00;

extern const uint8_t g_14655be00[];


#ifdef __cplusplus
}
#endif

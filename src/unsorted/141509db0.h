#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463bffe0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463bffe0_vtbl { FD_SLOTS_class_1463bffe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bffe0_vtbl) == 16, "");
#define FD_FIELDS_class_1463bffe0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint8_t _pad_0x40[2]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[20]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[28]; \
            uint64_t f0x80_64; \
            uint8_t _pad_0x88[2]; \
            uint16_t f0x8a_16; \
            uint8_t _pad_0x8c[4]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[28]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[8]; \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[2]; \
            uint16_t f0xda_16; \
            uint8_t _pad_0xdc[44]; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[20]; \
            uint64_t f0x120_64; \
            uint8_t _pad_0x128[16]; \
            uint64_t f0x138_64; \
            uint8_t _pad_0x140[2]; \
            uint16_t f0x142_16; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint64_t f0x158_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
            uint8_t _pad1_0x1c[104]; \
            uint64_t f0x84_64; \
            uint8_t _pad1_0x8c[198]; \
            uint16_t f0x152_16; \
        }; \
    };
struct class_1463bffe0 { union { struct class_1463bffe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bffe0 
#ifdef __cplusplus
struct class_1463bffe0 * ctor(); struct class_1463bffe0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bffe0) == 352, "");

struct class_1463bffe0;

extern const v256_t g_14616aaa0;
extern const uint8_t g_1463bffe0[];

struct class_1463bffe0 *sub_141509db0(void);

#ifdef __cplusplus
}
#endif

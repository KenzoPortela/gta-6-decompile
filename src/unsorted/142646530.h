#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146659860 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146659860_vtbl { FD_SLOTS_class_146659860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146659860_vtbl) == 48, "");
#define FD_FIELDS_class_146659860 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[12]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[18]; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint16_t f0x4c_16; \
            uint8_t _pad_0x4e[2]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[18]; \
            uint64_t f0x6c_64; \
            uint16_t f0x74_16; \
            uint8_t _pad_0x76[2]; \
            uint64_t f0x78_64;  \
            uint16_t f0x80_16; \
            uint8_t _pad_0x82[18]; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint16_t f0x9c_16; \
            uint8_t _pad_0x9e[2]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint8_t _pad_0xaa[18]; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint16_t f0xc4_16; \
            uint8_t _pad_0xc6[18]; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[4]; \
            uint32_t f0xe0_32; \
            uint32_t f0xe4_32; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint64_t f0x44_64; \
            uint8_t _pad1_0x4c[72]; \
            uint64_t f0x94_64; \
            uint8_t _pad1_0x9c[32]; \
            uint64_t f0xbc_64; \
            uint8_t _pad1_0xc4[20]; \
            uint64_t f0xd8_64; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
        }; \
    };
struct class_146659860 { union { struct class_146659860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146659860 
#ifdef __cplusplus
int32_t vf4(); struct class_146659860 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146659860) == 240, "");

struct class_146659860;

struct class_146659860 *sub_142646530(void);
void sub_142646560(uint64_t a1, struct class_146659860 *a2);

#ifdef __cplusplus
}
#endif

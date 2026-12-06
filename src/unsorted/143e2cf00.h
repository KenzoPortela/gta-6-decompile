#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559780 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559780_vtbl { FD_SLOTS_class_146559780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559780_vtbl) == 32, "");
#define FD_FIELDS_class_146559780 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[172]; \
            uint32_t f0xd0_32; \
            uint8_t f0xd4_8; \
            uint8_t _pad_0xd5[3]; \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[32]; \
            uint8_t f0x100_8; \
            uint8_t _pad_0x101[3]; \
            uint32_t f0x104_32; \
            uint8_t _pad_0x108[16]; \
            uint64_t f0x118_64; \
            uint16_t f0x120_16; \
            uint8_t f0x122_8; \
            uint8_t _pad_0x123[5]; \
            uint64_t f0x128_64;  \
            uint16_t f0x130_16; \
            uint16_t f0x132_16; \
            uint8_t _pad_0x134[4]; \
            uint64_t f0x138_64; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[27]; \
            uint32_t f0x15f_32; \
            uint8_t _pad_0x163[5]; \
            uint64_t f0x168_64;  \
            uint16_t f0x170_16; \
            uint16_t f0x172_16; \
            uint8_t _pad_0x174[68]; \
            uint64_t f0x1b8_64;  \
            uint16_t f0x1c0_16; \
            uint16_t f0x1c2_16; \
            uint8_t _pad_0x1c4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[268]; \
            uint32_t f0x130_32; \
            uint8_t _pad1_0x134[60]; \
            uint32_t f0x170_32; \
            uint8_t _pad1_0x174[76]; \
            uint32_t f0x1c0_32; \
        }; \
    };
struct class_146559780 { union { struct class_146559780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559780 
#ifdef __cplusplus
struct class_146559780 * ctor(); struct class_146559780 * deleting_dtor(uint64_t a2); struct class_146559780 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559780) == 464, "");

struct class_146559780;

struct class_146559780 *sub_143e2cf00(void);

#ifdef __cplusplus
}
#endif

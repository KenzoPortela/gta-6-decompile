#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465597a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465597a0_vtbl { FD_SLOTS_class_1465597a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465597a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465597a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[68]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[716]; \
            uint16_t f0x330_16; \
            uint8_t _pad_0x332[2]; \
            uint32_t f0x334_32; \
            uint8_t f0x338_8; \
            uint8_t _pad_0x339[3]; \
            uint64_t f0x33c_64; \
            uint8_t f0x344_8; \
            uint8_t _pad_0x345[3]; \
            uint64_t f0x348_64;  \
            uint16_t f0x350_16; \
            uint16_t f0x352_16; \
            uint8_t _pad_0x354[4]; \
            uint64_t f0x358_64;  \
            uint16_t f0x360_16; \
            uint16_t f0x362_16; \
            uint8_t _pad_0x364[4]; \
            uint64_t f0x368_64;  \
            uint16_t f0x370_16; \
            uint16_t f0x372_16; \
            uint8_t _pad_0x374[4]; \
            uint64_t f0x378_64;  \
            uint16_t f0x380_16; \
            uint16_t f0x382_16; \
            uint8_t _pad_0x384[4]; \
            uint64_t f0x388_64;  \
            uint16_t f0x390_16; \
            uint16_t f0x392_16; \
            uint8_t _pad_0x394[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[820]; \
            uint32_t f0x350_32; \
            uint8_t _pad1_0x354[12]; \
            uint32_t f0x360_32; \
            uint8_t _pad1_0x364[12]; \
            uint32_t f0x370_32; \
            uint8_t _pad1_0x374[12]; \
            uint32_t f0x380_32; \
            uint8_t _pad1_0x384[12]; \
            uint32_t f0x390_32; \
        }; \
    };
struct class_1465597a0 { union { struct class_1465597a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465597a0 
#ifdef __cplusplus
struct class_1465597a0 * ctor(); struct class_1465597a0 * deleting_dtor(uint32_t a2); struct class_1465597a0 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465597a0) == 928, "");

struct class_1465597a0;

struct class_1465597a0 *sub_143e2bf60(void);

#ifdef __cplusplus
}
#endif

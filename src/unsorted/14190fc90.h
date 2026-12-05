#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cb640 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
#define FD_SLOTS_class_1463c90a0 FD_SLOTS_class_1463cb640
struct class_1463c90a0_vtbl { FD_SLOTS_class_1463c90a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463cb640
#define FD_FIELDS_class_1463c90a0 FD_FIELDS_class_1463cb640 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[44]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[68]; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64;  \
            uint16_t f0xa8_16; \
            uint16_t f0xaa_16; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[4]; \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[7]; \
            uint64_t f0xc0_64;  \
            uint16_t f0xc8_16; \
            uint16_t f0xca_16; \
            uint8_t _pad_0xcc[4]; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[144]; \
            uint64_t f0xa4_64; \
            uint8_t _pad1_0xac[28]; \
            uint32_t f0xc8_32; \
            uint8_t _pad1_0xcc[4]; \
            uint64_t f0xd0_64; \
        }; \
    };
struct class_1463c90a0 { union { struct class_1463c90a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c90a0 
#ifdef __cplusplus
struct class_1463c90a0 * ctor(); struct class_1463c90a0 * deleting_dtor(uint32_t a2); uint128_t vf1(struct s_141cd9770_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90a0) == 216, "");

struct class_1463c90a0;

extern const uint8_t g_1463c90a0[];

void sub_14190fc90(uint64_t a1, struct class_1463c90a0 *a2);

#ifdef __cplusplus
}
#endif

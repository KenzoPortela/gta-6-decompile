#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647aa60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647aa60_vtbl { FD_SLOTS_class_14647aa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647aa60_vtbl) == 24, "");
#define FD_FIELDS_class_14647aa60 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[48]; \
            uint64_t f0x50_64; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[2]; \
            uint8_t f0x5b_8; \
            uint16_t f0x5c_16; \
            uint8_t f0x5e_8; \
            uint8_t f0x5f_8; \
            uint8_t _pad_0x60[2]; \
            uint32_t f0x62_32; \
            uint8_t f0x66_8; \
            uint64_t f0x67_64; \
            uint8_t f0x6f_8; \
            uint8_t _pad_0x70[4]; \
            uint64_t f0x74_64; \
            uint8_t f0x7c_8; \
            uint8_t f0x7d_8; \
            uint8_t f0x7e_8; \
            uint8_t f0x7f_8; \
            uint8_t f0x80_8; \
            uint8_t f0x81_8; \
            uint8_t _pad_0x82[1]; \
            uint8_t f0x83_8; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[1]; \
            uint8_t f0x86_8; \
            uint8_t _pad_0x87[1]; \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint32_t f0x1c_32; \
            uint8_t _pad1_0x20[56]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[3]; \
            uint32_t f0x5f_32; \
            uint8_t _pad1_0x63[6]; \
            uint8_t f0x69_8; \
            uint8_t f0x6a_8; \
            uint8_t _pad1_0x6b[2]; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint16_t f0x6f_16; \
            uint8_t _pad1_0x71[8]; \
            uint8_t f0x79_8; \
            uint8_t f0x7a_8; \
            uint8_t f0x7b_8; \
            uint8_t _pad1_0x7c[2]; \
            uint16_t f0x7e_16; \
            uint8_t _pad1_0x80[3]; \
            uint16_t f0x83_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[97]; \
            uint16_t f0x69_16; \
            uint8_t _pad2_0x6b[3]; \
            uint16_t f0x6e_16; \
            uint8_t _pad2_0x70[10]; \
            uint32_t f0x7a_32; \
            uint8_t _pad2_0x7e[6]; \
            uint16_t f0x84_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[115]; \
            uint64_t f0x7b_64; \
        }; \
    };
struct class_14647aa60 { union { struct class_14647aa60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647aa60 
#ifdef __cplusplus
struct class_14647aa60 * ctor(); struct class_14647aa60 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647aa60) == 160, "");

struct class_14647b1f0;

extern const uint8_t g_14647b1f0[];


#ifdef __cplusplus
}
#endif

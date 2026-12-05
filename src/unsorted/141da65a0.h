#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146520a48 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146520a48_vtbl { FD_SLOTS_class_146520a48 } __attribute__((packed));
_Static_assert(sizeof(struct class_146520a48_vtbl) == 16, "");
#define FD_FIELDS_class_146520a48 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[56]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64;  \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[90]; \
            uint16_t f0x62_16; \
            uint8_t _pad1_0x64[22]; \
            uint16_t f0x7a_16; \
            uint8_t _pad1_0x7c[22]; \
            uint16_t f0x92_16; \
            uint8_t _pad1_0x94[22]; \
            uint16_t f0xaa_16; \
            uint8_t _pad1_0xac[12]; \
            uint32_t f0xb8_32; \
        }; \
    };
struct class_146520a48 { union { struct class_146520a48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146520a48 
#ifdef __cplusplus
int8_t sub_141da65a0(void *a2); struct class_146520a48 * ctor(); struct class_146520a48 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146520a48) == 192, "");

struct class_146520a48;


#ifdef __cplusplus
}
#endif

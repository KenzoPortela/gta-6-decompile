#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4208 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b4208_vtbl { FD_SLOTS_class_1463b4208 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4208_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4208 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[16]; \
            uint64_t f0x3c_64; \
            uint8_t _pad_0x44[16]; \
            uint64_t f0x54_64; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[130]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[14]; \
            uint16_t f0x9a_16; \
        }; \
    };
struct class_1463b4208 { union { struct class_1463b4208_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4208 
#ifdef __cplusplus
struct class_1463b4208 * ctor(); struct class_1463b4208 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4208) == 176, "");

struct class_1463b4208;

extern const uint8_t g_1463b4208[];

struct class_1463b4208 *sub_1417361f0(void);

#ifdef __cplusplus
}
#endif

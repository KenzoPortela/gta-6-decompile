#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b44c8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b44c8_vtbl { FD_SLOTS_class_1463b44c8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44c8_vtbl) == 16, "");
#define FD_FIELDS_class_1463b44c8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[32]; \
            uint64_t f0x6c_64; \
            uint8_t _pad_0x74[16]; \
            uint64_t f0x84_64; \
            uint8_t _pad_0x8c[16]; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint64_t f0xa4_64; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64;  \
            uint16_t f0xb8_16; \
            uint16_t f0xba_16; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[30]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[108]; \
            uint32_t f0xb8_32; \
        }; \
    };
struct class_1463b44c8 { union { struct class_1463b44c8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b44c8 
#ifdef __cplusplus
struct class_1463b44c8 * ctor(); struct class_1463b44c8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b44c8) == 200, "");

struct class_1463b44c8;

extern const uint8_t g_1463b44c8[];

struct class_1463b44c8 *sub_1413db930(void);

#ifdef __cplusplus
}
#endif

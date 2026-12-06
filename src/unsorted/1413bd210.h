#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4710 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b4710_vtbl { FD_SLOTS_class_1463b4710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4710_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4710 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[36]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[96]; \
            uint64_t f0xd0_64;  \
            uint64_t f0xd8_64; \
            uint8_t _pad_0xe0[16]; \
            uint64_t f0xf0_64; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[16]; \
            uint32_t f0x10c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[44]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_1463b4710 { union { struct class_1463b4710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4710 
#ifdef __cplusplus
struct class_1463b4710 * ctor(); struct class_1463b4710 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4710) == 272, "");

struct class_1463b4710;

extern const uint8_t g_1463b4710[];

struct class_1463b4710 *sub_1413bd210(void);

#ifdef __cplusplus
}
#endif

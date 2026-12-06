#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a0f60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1461a0f60_vtbl { FD_SLOTS_class_1461a0f60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a0f60_vtbl) == 40, "");
#define FD_FIELDS_class_1461a0f60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
            uint8_t _pad_0x2c[48]; \
            uint64_t f0x5c_64; \
            uint32_t f0x64_32; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[19]; \
            uint16_t f0x7c_16; \
            uint8_t f0x7e_8; \
            uint8_t _pad_0x7f[1]; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint64_t f0x8c_64; \
            uint8_t _pad_0x94[3]; \
            uint8_t f0x97_8; \
            uint8_t _pad_0x98[16]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[136]; \
            uint32_t f0x90_32; \
        }; \
    };
struct class_1461a0f60 { union { struct class_1461a0f60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a0f60 
#ifdef __cplusplus
struct class_1461a0f60 * ctor(); struct class_1461a0f60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a0f60) == 168, "");

struct class_1461a0f60;

struct class_1461a0f60 *sub_1422c3090(void);

#ifdef __cplusplus
}
#endif

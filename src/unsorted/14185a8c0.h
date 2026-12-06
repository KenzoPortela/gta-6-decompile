#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fe2e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fe2e0_vtbl { FD_SLOTS_class_1465fe2e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe2e0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe2e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t _pad_0x27[1]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint64_t f0x1c_64; \
            uint16_t f0x24_16; \
            uint8_t _pad1_0x26[6]; \
            uint16_t f0x2c_16; \
        }; \
    };
struct class_1465fe2e0 { union { struct class_1465fe2e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe2e0 
#ifdef __cplusplus
struct class_1465fe2e0 * ctor(); uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe2e0) == 48, "");

struct class_1465fe2e0;

extern const uint8_t g_1465fe2e0[];

struct class_1465fe2e0 *sub_14185a8c0(void);

#ifdef __cplusplus
}
#endif

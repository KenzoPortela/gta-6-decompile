#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c90c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463c90c0_vtbl { FD_SLOTS_class_1463c90c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90c0_vtbl) == 32, "");
#define FD_SLOTS_class_1463c90f0 FD_SLOTS_class_1463c90c0
struct class_1463c90f0_vtbl { FD_SLOTS_class_1463c90f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90f0_vtbl) == 32, "");
#define FD_FIELDS_class_1463c90c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[20]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[47]; \
            uint64_t f0x80_64;  \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[72]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_1463c90c0 { union { struct class_1463c90c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c90c0 
#ifdef __cplusplus
int8_t vf2(); struct class_1463c90c0 * ctor(); struct class_1463c90c0 * deleting_dtor(uint32_t a2); uint128_t vf1(struct s_141cd9770_1 *a2); uint128_t vf1(struct s_141cd9770_1 *a2, uint64_t x1); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90c0) == 140, "");
#define FD_FIELDS_class_1463c90f0 FD_FIELDS_class_1463c90c0 \
    uint8_t _pad_0x8c[4]; \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[4]; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64; \
    union { uint32_t f0xa8_32; float f0xa8_f32; }; \
    uint8_t _pad_0xac[4];
struct class_1463c90f0 { union { struct class_1463c90f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c90f0 
#ifdef __cplusplus
struct class_1463c90f0 * ctor(); struct class_1463c90f0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_141cd9770_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c90f0) == 176, "");

struct class_1463c90f0;

extern const uint8_t g_1463c90f0[];

void sub_141788350(uint64_t a1, struct class_1463c90f0 *a2);

#ifdef __cplusplus
}
#endif

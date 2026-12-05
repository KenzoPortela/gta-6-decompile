#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f0b00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0b00_vtbl { FD_SLOTS_class_1463f0b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0b00_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0b00 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[20]; \
    uint64_t f0x1d_64; \
    uint8_t _pad_0x25[16]; \
    uint64_t f0x35_64; \
    uint8_t _pad_0x3d[16]; \
    uint64_t f0x4d_64; \
    uint8_t _pad_0x55[16]; \
    uint64_t f0x65_64; \
    uint8_t _pad_0x6d[16]; \
    uint64_t f0x7d_64; \
    uint8_t _pad_0x85[16]; \
    uint64_t f0x95_64; \
    uint8_t _pad_0x9d[16]; \
    uint64_t f0xad_64; \
    uint8_t _pad_0xb5[16]; \
    uint64_t f0xc5_64; \
    uint8_t _pad_0xcd[3]; \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[4]; \
    uint64_t f0xd8_64;  \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[4]; \
    uint32_t f0xe8_32; \
    uint8_t _pad_0xec[3]; \
    uint8_t f0xef_8;
struct class_1463f0b00 { union { struct class_1463f0b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0b00 
#ifdef __cplusplus
struct class_1463f0b00 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0b00 * deleting_dtor(uint32_t a2); struct class_1463f0b00 * sub_145734670(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0b00) == 240, "");
struct s_143315ec0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315ec0_32) == 24, "");

struct class_1463f0b00;

extern const uint8_t g_1463f0b00[];


#ifdef __cplusplus
}
#endif

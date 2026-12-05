#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141612b10_0 s_140050480_35

#define FD_SLOTS_class_14659d6b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14659d6b0_vtbl { FD_SLOTS_class_14659d6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d6b0_vtbl) == 80, "");
#define FD_FIELDS_class_14659d6b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[20]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_14659d6b0 { union { struct class_14659d6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d6b0 
#ifdef __cplusplus
struct class_14659d6b0 * ctor_2(); struct class_14659d6b0 * vf0(uint32_t a2); void ctor(); void vf3(struct s_14404c490_1 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d6b0) == 128, "");
#define s_141612860_32 class_146628a10

struct class_14659d6b0;
struct s_140050480_35;

extern const uint8_t g_14659d6b0[];
extern const uint8_t g_14659d7b0[];

void sub_141612b10(struct s_141612b10_0 *a1);

#ifdef __cplusplus
}
#endif

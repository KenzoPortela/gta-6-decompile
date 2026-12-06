#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d20b0 \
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
struct class_1465d20b0_vtbl { FD_SLOTS_class_1465d20b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d20b0_vtbl) == 80, "");
#define FD_FIELDS_class_1465d20b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[12]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[3]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t _pad_0x50[4]; \
            uint32_t f0x54_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[68]; \
            uint64_t f0x4c_64; \
        }; \
    };
struct class_1465d20b0 { union { struct class_1465d20b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d20b0 
#ifdef __cplusplus
struct s_140003340_34 * vf4(struct s_1400016d0_33 *a2); uint64_t vf8(struct s_140001440_32 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d20b0) == 88, "");

struct class_1465d20b0;

extern const uint8_t g_1465d20b0[];

struct class_1465d20b0 *class_1465c96e0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

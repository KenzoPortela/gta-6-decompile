#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b43c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463b43c0_vtbl { FD_SLOTS_class_1463b43c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b43c0_vtbl) == 72, "");
#define FD_SLOTS_class_1463b4410 FD_SLOTS_class_1463b43c0
struct class_1463b4410_vtbl { FD_SLOTS_class_1463b4410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4410_vtbl) == 72, "");
#define FD_FIELDS_class_1463b43c0 \
    uint8_t _pad_0x8[64]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32;
struct class_1463b43c0 { union { struct class_1463b43c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b43c0 
#ifdef __cplusplus
struct class_1463b43c0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b43c0) == 92, "");
#define FD_FIELDS_class_1463b4410 FD_FIELDS_class_1463b43c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x5c[4]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint8_t _pad_0x6c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x5c[4]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_1463b4410 { union { struct class_1463b4410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4410 
#ifdef __cplusplus
int8_t vf4(void *a2, void *a3, struct s_1400ca9a0_35 *a4); struct class_1463b4410 * ctor(); struct class_1463b4410 * deleting_dtor(uint32_t a2); struct s_140014c20_0 * vf6(struct s_140014c20_0 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4410) == 112, "");

struct class_1463b43c0;
struct class_1463b4410;

extern const v256_t g_146169dc0;
extern const v256_t g_146169de0;
extern const uint8_t g_1463b43c0[];
extern const uint8_t g_1463b4410[];

struct class_1463b4410 *sub_1418ce890(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dcee60_32 s_140001550_32
#define s_141dcee60_33 s_1400095e0_35
#define s_141dcee60_34 s_140003a10_33
#define s_141dcee60_35 s_140003fc0_33

#define FD_SLOTS_class_146321c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8;
struct class_146321c00_vtbl { FD_SLOTS_class_146321c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146321c00_vtbl) == 72, "");
#define FD_FIELDS_class_146321c00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[88]; \
            uint64_t f0x60_64; \
        }; \
    };
struct class_146321c00 { union { struct class_146321c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146321c00 
#ifdef __cplusplus
struct class_146321c00 * ctor(void *a2, uint64_t a3); struct class_146321c00 * ctor_2(uint32_t a2, uint64_t a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146321c00) == 152, "");

struct class_146321c00;

extern const uint8_t g_146321c00[];


#ifdef __cplusplus
}
#endif

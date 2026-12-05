#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14130d210_32 s_140094bc0_1

#define FD_SLOTS_class_1463a0120 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_1463a0120_vtbl { FD_SLOTS_class_1463a0120 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0120_vtbl) == 32, "");
#define FD_FIELDS_class_1463a0120 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[60]; \
            uint64_t f0x60_64; \
            uint16_t f0x68_16; \
            uint16_t f0x6a_16; \
            uint8_t _pad_0x6c[4]; \
            uint64_t f0x70_64; \
            uint16_t f0x78_16; \
            uint16_t f0x7a_16; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64; \
            uint16_t f0x88_16; \
            uint16_t f0x8a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[96]; \
            uint32_t f0x68_32; \
            uint8_t _pad1_0x6c[12]; \
            uint32_t f0x78_32; \
            uint8_t _pad1_0x7c[12]; \
            uint32_t f0x88_32; \
        }; \
    };
struct class_1463a0120 { union { struct class_1463a0120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0120 
#ifdef __cplusplus
int32_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0120) == 140, "");
#define s_14130d210_1 class_1463ac220

struct class_1463a0120;
struct class_1463a0530;

extern const uint8_t g_1463a0530[];


#ifdef __cplusplus
}
#endif

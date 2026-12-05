#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647db40 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647db40_vtbl { FD_SLOTS_class_14647db40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647db40_vtbl) == 72, "");
#define FD_FIELDS_class_14647db40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[12]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_14647db40 { union { struct class_14647db40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647db40 
#ifdef __cplusplus
struct class_14647db40 * ctor(); void dtor(); void vf4(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647db40) == 52, "");

struct class_1465c5c40;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c68d0_32 s_140196350_32
#define s_1413c68d0_33 s_140003340_34
#define s_1413c68d0_34 s_140196350_32

#define FD_SLOTS_class_1463254e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463254e0_vtbl { FD_SLOTS_class_1463254e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463254e0_vtbl) == 24, "");
#define FD_FIELDS_class_1463254e0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[12]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad1_0x34[4]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1463254e0 { union { struct class_1463254e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463254e0 
#ifdef __cplusplus
struct class_1463254e0 * ctor(); struct class_1463254e0 * deleting_dtor(uint64_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463254e0) == 64, "");

struct class_1463254e0;


#ifdef __cplusplus
}
#endif

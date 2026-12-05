#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463df7a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463df7a0_vtbl { FD_SLOTS_class_1463df7a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df7a0_vtbl) == 72, "");
#define FD_FIELDS_class_1463df7a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[16]; \
            uint8_t f0x34_8; \
            uint32_t f0x35_32; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[14]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_1463df7a0 { union { struct class_1463df7a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df7a0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463df7a0 * ctor(); struct class_1463df7a0 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df7a0) == 88, "");

struct class_1463df7a0;

extern const uint8_t g_1463df7a0[];


#ifdef __cplusplus
}
#endif

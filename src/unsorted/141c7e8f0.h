#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e7ba0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465e7ba0_vtbl { FD_SLOTS_class_1465e7ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7ba0_vtbl) == 32, "");
#define FD_SLOTS_class_1465e7bc0 FD_SLOTS_class_1465e7ba0
struct class_1465e7bc0_vtbl { FD_SLOTS_class_1465e7bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7bc0_vtbl) == 32, "");
#define FD_FIELDS_class_1465e7ba0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[20]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
            uint8_t _pad1_0x14[28]; \
            uint16_t f0x30_16; \
        }; \
    };
struct class_1465e7ba0 { union { struct class_1465e7ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7ba0 
#ifdef __cplusplus
struct class_1465e7ba0 * ctor(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7ba0) == 50, "");
#define FD_FIELDS_class_1465e7bc0 FD_FIELDS_class_1465e7ba0 \
    uint8_t _pad_0x32[14]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_1465e7bc0 { union { struct class_1465e7bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e7bc0 
#ifdef __cplusplus
struct class_1465e7bc0 * ctor(); struct class_1465e7bc0 * vf1(); uint64_t vf2(struct s_1400525e0_35 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e7bc0) == 80, "");

struct class_1465e7bc0;

extern const uint8_t g_1465e7bc0[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a1e10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a1e10_vtbl { FD_SLOTS_class_1463a1e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e10_vtbl) == 24, "");
#define FD_FIELDS_class_1463a1e10 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t _pad_0x4a[6]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[39]; \
            uint64_t f0x2f_64; \
            uint8_t _pad1_0x37[17]; \
            uint16_t f0x48_16; \
            uint8_t _pad1_0x4a[22]; \
            uint64_t f0x60_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[45]; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
        }; \
    };
struct class_1463a1e10 { union { struct class_1463a1e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a1e10 
#ifdef __cplusplus
int8_t vf1(struct s_1454140a0_1 *a2); struct class_1463a1e10 * ctor(); struct class_1463a1e10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a1e10) == 104, "");

struct class_1463a1e10;

extern const uint8_t g_1463a1e10[];

void sub_141293c90(uint64_t a1, struct class_1463a1e10 *a2);

#ifdef __cplusplus
}
#endif

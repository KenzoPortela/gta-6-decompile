#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651f500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651f500_vtbl { FD_SLOTS_class_14651f500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f500_vtbl) == 32, "");
#define FD_FIELDS_class_14651f500 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[4]; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint16_t f0x21_16; \
            uint8_t f0x23_8; \
            uint8_t _pad_0x24[28]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[28]; \
            uint32_t f0x60_32; \
            uint64_t f0x64_64; \
            uint8_t _pad_0x6c[20]; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[15]; \
            uint32_t f0x17_32; \
            uint8_t _pad1_0x1b[119]; \
            uint16_t f0x92_16; \
        }; \
    };
struct class_14651f500 { union { struct class_14651f500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f500 
#ifdef __cplusplus
__regs_t vf2(); __regs_t vf2(uint64_t x1); int32_t vf1(); struct class_14651f500 * ctor(); struct class_14651f500 * vf0(uint32_t a2); void sub_145aafb20();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f500) == 148, "");
#define s_1439ace10_32 class_146628a10

struct class_14651f500;


#ifdef __cplusplus
}
#endif

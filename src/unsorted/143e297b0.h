#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559820 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559820_vtbl { FD_SLOTS_class_146559820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559820_vtbl) == 32, "");
#define FD_FIELDS_class_146559820 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
            uint8_t _pad1_0x24[28]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_146559820 { union { struct class_146559820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559820 
#ifdef __cplusplus
struct class_146559820 * ctor(); struct class_146559820 * deleting_dtor(uint32_t a2); struct class_146559820 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559820) == 80, "");

struct class_146559820;

struct class_146559820 *sub_143e297b0(void);

#ifdef __cplusplus
}
#endif

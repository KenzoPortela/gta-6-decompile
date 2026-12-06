#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fb0c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1462fb0c0_vtbl { FD_SLOTS_class_1462fb0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb0c0_vtbl) == 72, "");
#define FD_FIELDS_class_1462fb0c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[28]; \
            uint64_t f0x38_64; \
        }; \
    };
struct class_1462fb0c0 { union { struct class_1462fb0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb0c0 
#ifdef __cplusplus
struct class_1462fb0c0 * ctor(); uint64_t vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb0c0) == 64, "");

struct class_1462fb0c0;

struct class_1462fb0c0 *sub_142880c60(void);

#ifdef __cplusplus
}
#endif

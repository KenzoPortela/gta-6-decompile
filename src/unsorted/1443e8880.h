#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661f8d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14661f8d0_vtbl { FD_SLOTS_class_14661f8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f8d0_vtbl) == 88, "");
#define FD_FIELDS_class_14661f8d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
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
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint16_t f0x60_16; \
            uint16_t f0x62_16; \
            uint8_t _pad_0x64[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint64_t f0x38_64; \
            uint8_t _pad1_0x40[16]; \
            uint32_t f0x50_32; \
            uint8_t _pad1_0x54[12]; \
            uint32_t f0x60_32; \
        }; \
    };
struct class_14661f8d0 { union { struct class_14661f8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f8d0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_14661f8d0 * ctor(); struct class_14661f8d0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f8d0) == 104, "");

struct class_14661f8d0;

struct class_14661f8d0 *sub_1443e8880(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647dd30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14647dd30_vtbl { FD_SLOTS_class_14647dd30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647dd30_vtbl) == 72, "");
#define FD_FIELDS_class_14647dd30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint16_t f0x3c_16; \
            uint8_t _pad_0x3e[2]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[3]; \
            uint64_t f0x48_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
            uint8_t _pad1_0x24[14]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_14647dd30 { union { struct class_14647dd30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647dd30 
#ifdef __cplusplus
struct class_14647dd30 * ctor(); struct class_14647dd30 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1408e44d0_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647dd30) == 80, "");

struct class_14647dd30;

struct class_14647dd30 *sub_143643840(void);

#ifdef __cplusplus
}
#endif

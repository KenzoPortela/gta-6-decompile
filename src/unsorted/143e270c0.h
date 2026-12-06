#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559a30 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559a30_vtbl { FD_SLOTS_class_146559a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559a30_vtbl) == 32, "");
#define FD_FIELDS_class_146559a30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[20]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_146559a30 { union { struct class_146559a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559a30 
#ifdef __cplusplus
struct class_146559a30 * ctor(); struct class_146559a30 * deleting_dtor(uint64_t a2); struct class_146559a30 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559a30) == 56, "");

struct class_146559a30;

struct class_146559a30 *sub_143e270c0(void);

#ifdef __cplusplus
}
#endif

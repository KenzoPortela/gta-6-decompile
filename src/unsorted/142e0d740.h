#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146384cd8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146384cd8_vtbl { FD_SLOTS_class_146384cd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384cd8_vtbl) == 16, "");
#define FD_FIELDS_class_146384cd8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[58]; \
            uint16_t f0x42_16; \
            uint8_t _pad1_0x44[14]; \
            uint16_t f0x52_16; \
        }; \
    };
struct class_146384cd8 { union { struct class_146384cd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384cd8 
#ifdef __cplusplus
struct class_146384cd8 * ctor(); struct class_146384cd8 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384cd8) == 96, "");

struct class_146384cd8;

struct class_146384cd8 *sub_142e0d740(void);

#ifdef __cplusplus
}
#endif

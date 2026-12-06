#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691a88 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691a88_vtbl { FD_SLOTS_class_146691a88 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691a88_vtbl) == 16, "");
#define FD_FIELDS_class_146691a88 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint16_t f0xc_16; \
            uint8_t _pad_0xe[2]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[12]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[36]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_146691a88 { union { struct class_146691a88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691a88 
#ifdef __cplusplus
struct class_146691a88 * ctor(); struct class_146691a88 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691a88) == 120, "");

struct class_146691a88;

struct class_146691a88 *sub_1448c3930(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146640800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146640800_vtbl { FD_SLOTS_class_146640800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640800_vtbl) == 24, "");
#define FD_FIELDS_class_146640800 \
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
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[8]; \
            uint64_t f0x18_64;  \
            uint8_t _pad1_0x20[12]; \
            uint32_t f0x2c_32; \
        }; \
    };
struct class_146640800 { union { struct class_146640800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640800 
#ifdef __cplusplus
struct class_146640800 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640800) == 53, "");

struct class_1466408a0;

extern const uint8_t g_1466408a0[];


#ifdef __cplusplus
}
#endif

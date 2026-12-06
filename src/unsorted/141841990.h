#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647b140 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647b140_vtbl { FD_SLOTS_class_14647b140 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b140_vtbl) == 24, "");
#define FD_FIELDS_class_14647b140 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[4]; \
            uint64_t f0x24_64; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[4]; \
            uint64_t f0x3c_64; \
            uint64_t f0x44_64; \
            uint32_t f0x4c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_14647b140 { union { struct class_14647b140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b140 
#ifdef __cplusplus
struct class_14647b140 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b140) == 80, "");

struct class_14647b140;

struct class_14647b140 *sub_141841990(void);

#ifdef __cplusplus
}
#endif

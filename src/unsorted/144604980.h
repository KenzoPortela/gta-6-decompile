#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466458f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466458f0_vtbl { FD_SLOTS_class_1466458f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466458f0_vtbl) == 24, "");
#define FD_FIELDS_class_1466458f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466458f0 { union { struct class_1466458f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466458f0 
#ifdef __cplusplus
struct class_1465b7a00 * vf2(); struct class_1466458f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466458f0) == 40, "");

struct class_1466458f0;

struct class_1466458f0 *sub_144604980(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ecd80 \
    fn_t vf0; \
    fn_t vf1;
struct class_1461ecd80_vtbl { FD_SLOTS_class_1461ecd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecd80_vtbl) == 16, "");
#define FD_FIELDS_class_1461ecd80 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[48]; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint64_t f0x70_64; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t _pad_0x7a[6]; \
            uint64_t f0x80_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[108]; \
            uint32_t f0x74_32; \
        }; \
    };
struct class_1461ecd80 { union { struct class_1461ecd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecd80 
#ifdef __cplusplus
int32_t sub_142476e20(); struct class_1461ecd80 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecd80) == 136, "");

extern const uint8_t g_1461ecd80[];

void sub_141f765a0(void *a1);

#ifdef __cplusplus
}
#endif

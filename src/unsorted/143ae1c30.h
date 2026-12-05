#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465608c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465608c0_vtbl { FD_SLOTS_class_1465608c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465608c0_vtbl) == 24, "");
#define FD_FIELDS_class_1465608c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1465608c0 { union { struct class_1465608c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465608c0 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465608c0) == 48, "");

struct class_1465608c0;

struct class_1465608c0 *class_1465608c0__deleting_dtor(struct class_1465608c0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

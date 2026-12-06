#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9880 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9880_vtbl { FD_SLOTS_class_1465c9880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9880_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9880 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1465c9880 { union { struct class_1465c9880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9880 
#ifdef __cplusplus
struct class_1465c9880 * ctor(); struct class_1465c9880 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9880) == 40, "");

struct class_1465c9880;

struct class_1465c9880 *sub_144303ef0(void);

#ifdef __cplusplus
}
#endif

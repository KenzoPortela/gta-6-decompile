#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4730 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b4730_vtbl { FD_SLOTS_class_1463b4730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4730_vtbl) == 16, "");
#define FD_FIELDS_class_1463b4730 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_1463b4730 { union { struct class_1463b4730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4730 
#ifdef __cplusplus
struct class_1463b4730 * ctor(); struct class_1463b4730 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4730) == 64, "");

struct class_1463b4730;

extern const uint8_t g_1463b4730[];

struct class_1463b4730 *sub_1419fba50(void);

#ifdef __cplusplus
}
#endif

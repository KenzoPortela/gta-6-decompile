#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465598c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465598c0_vtbl { FD_SLOTS_class_1465598c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465598c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465598c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[140]; \
            uint64_t f0xa8_64;  \
            uint16_t f0xb0_16; \
            uint16_t f0xb2_16; \
            uint8_t _pad_0xb4[4]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[148]; \
            uint32_t f0xb0_32; \
        }; \
    };
struct class_1465598c0 { union { struct class_1465598c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465598c0 
#ifdef __cplusplus
struct class_1465598c0 * ctor(); struct class_1465598c0 * deleting_dtor(uint64_t a2); struct class_1465598c0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465598c0) == 192, "");

struct class_1465598c0;

struct class_1465598c0 *sub_143e28650(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b41f8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463b41f8_vtbl { FD_SLOTS_class_1463b41f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b41f8_vtbl) == 16, "");
#define FD_FIELDS_class_1463b41f8 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint16_t f0x24_16; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1463b41f8 { union { struct class_1463b41f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b41f8 
#ifdef __cplusplus
struct class_1463b41f8 * ctor(); struct class_1463b41f8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b41f8) == 40, "");

struct class_1463b41f8;

extern const uint8_t g_1463b41f8[];

struct class_1463b41f8 *sub_1417ebba0(void);

#ifdef __cplusplus
}
#endif

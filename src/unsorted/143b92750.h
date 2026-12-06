#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652f188 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14652f188_vtbl { FD_SLOTS_class_14652f188 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652f188_vtbl) == 16, "");
#define FD_FIELDS_class_14652f188 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[40]; \
            uint64_t f0x60_64; \
            uint8_t _pad_0x68[7480]; \
            uint32_t f0x1da0_32; \
            uint8_t _pad_0x1da4[24]; \
            uint32_t f0x1dbc_32; \
            uint8_t _pad_0x1dc0[28]; \
            uint32_t f0x1ddc_32; \
            uint8_t _pad_0x1de0[28]; \
            uint32_t f0x1dfc_32; \
            uint8_t _pad_0x1e00[28]; \
            uint32_t f0x1e1c_32; \
            uint8_t _pad_0x1e20[24]; \
            uint32_t f0x1e38_32; \
            uint8_t _pad_0x1e3c[20]; \
            uint32_t f0x1e50_32; \
            uint8_t _pad_0x1e54[124]; \
            uint16_t f0x1ed0_16; \
            uint8_t _pad_0x1ed2[22]; \
            uint16_t f0x1ee8_16; \
            uint8_t _pad_0x1eea[22]; \
            uint16_t f0x1f00_16; \
            uint8_t _pad_0x1f02[22]; \
            uint16_t f0x1f18_16; \
            uint8_t _pad_0x1f1a[22]; \
            uint8_t f0x1f30_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[92]; \
            uint32_t f0x64_32; \
        }; \
    };
struct class_14652f188 { union { struct class_14652f188_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652f188 
#ifdef __cplusplus
struct class_14652f188 * deleting_dtor(uint64_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652f188) == 7985, "");

struct class_14652df90;
struct class_14652f188;

uint64_t sub_143b92750(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

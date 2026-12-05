#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142645a40_0 s_14036c0e0_0

#define FD_SLOTS_class_1466594f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466594f0_vtbl { FD_SLOTS_class_1466594f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466594f0_vtbl) == 32, "");
#define FD_FIELDS_class_1466594f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[31]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[12]; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[31]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t _pad_0x84[20]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[12]; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[168]; \
            uint64_t f0xb0_64; \
        }; \
    };
struct class_1466594f0 { union { struct class_1466594f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466594f0 
#ifdef __cplusplus
int8_t vf3(); struct class_1466594f0 * ctor(struct class_1466594f0 *a2); struct class_1466594f0 * ctor_2(); uint128_t sub_14462fbc0(void *a2, uint64_t a3); uint128_t sub_14462fd40(void *a2, uint64_t a3); void sub_14462fad0(); void vf0(struct s_1402018a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466594f0) == 184, "");

struct class_1466594f0;
struct s_14036c0e0_0;

void sub_142645a40(struct s_142645a40_0 *a1);
void sub_142645a50(struct class_1466594f0 *a1);

#ifdef __cplusplus
}
#endif

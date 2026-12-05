#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465293b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465293b0_vtbl { FD_SLOTS_class_1465293b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465293b0_vtbl) == 32, "");
#define FD_FIELDS_class_1465293b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[52]; \
            uint64_t f0x60_64; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[3]; \
            uint32_t f0x6c_32; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad1_0x30[56]; \
            uint16_t f0x68_16; \
        }; \
    };
struct class_1465293b0 { union { struct class_1465293b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465293b0 
#ifdef __cplusplus
uint64_t sub_142fa4740(struct s_1400016d0_33 *a2, struct s_140006c10_32 *a3, uint32_t a4, uint8_t a5); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465293b0) == 128, "");

struct class_1465293b0;

struct class_1465293b0 *sub_1416a6780(struct class_1465293b0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

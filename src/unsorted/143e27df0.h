#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465599a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465599a0_vtbl { FD_SLOTS_class_1465599a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465599a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465599a0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[2]; \
            uint64_t f0xc_64; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1465599a0 { union { struct class_1465599a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465599a0 
#ifdef __cplusplus
struct class_1465599a0 * ctor(); struct class_1465599a0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465599a0) == 24, "");

struct class_1465599a0;

struct class_1465599a0 *sub_143e27df0(void);

#ifdef __cplusplus
}
#endif

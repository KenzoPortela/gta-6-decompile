#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7200 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d7200_vtbl { FD_SLOTS_class_1463d7200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7200_vtbl) == 24, "");
#define FD_FIELDS_class_1463d7200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d7200 { union { struct class_1463d7200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7200 
#ifdef __cplusplus
struct class_1463d7200 * ctor(); struct s_1420029c0_16 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7200) == 24, "");
struct s_1420029c0_16 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[240];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420029c0_16) == 308, "");

struct class_1463d7200;
struct s_1420029c0_16;


#ifdef __cplusplus
}
#endif

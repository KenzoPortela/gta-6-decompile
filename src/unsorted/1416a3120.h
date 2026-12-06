#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c70d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c70d0_vtbl { FD_SLOTS_class_1465c70d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c70d0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c70d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            union { uint64_t f0x20_64; struct class_14638b0e0 *f0x20_p; }; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1465c70d0 { union { struct class_1465c70d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c70d0 
#ifdef __cplusplus
struct class_1465c70d0 * ctor(struct class_14638b0e0 *a2, uint64_t a3); struct class_1465c70d0 * vf3(uint32_t a2); uint64_t vf4(struct s_1400016d0_33 *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c70d0) == 64, "");
#define s_1416a3120_32 class_146628a10

struct class_1465c70d0;
struct class_1465d1b90;

extern const uint8_t g_1465c70d0[];


#ifdef __cplusplus
}
#endif

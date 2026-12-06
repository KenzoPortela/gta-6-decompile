#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea3b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea3b0_vtbl { FD_SLOTS_class_1462ea3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea3b0_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea3b0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1462ea3b0 { union { struct class_1462ea3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea3b0 
#ifdef __cplusplus
struct class_1462ea3b0 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea3b0) == 24, "");
struct s_142e8fb70_32 {
    uint8_t _pad_0x0[5584];
    uint32_t f0x15d0_32;
    uint8_t _pad_0x15d4[212];
    union { uint32_t f0x16a8_32; float f0x16a8_f32; };
    uint8_t _pad_0x16ac[12];
    union { uint32_t f0x16b8_32; float f0x16b8_f32; };
    uint8_t _pad_0x16bc[120];
    uint32_t f0x1734_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e8fb70_32) == 5944, "");

struct class_1462ea3b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

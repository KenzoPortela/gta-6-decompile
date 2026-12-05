#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ff690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465ff690_vtbl { FD_SLOTS_class_1465ff690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff690_vtbl) == 88, "");
#define FD_FIELDS_class_1465ff690 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465ff690 { union { struct class_1465ff690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff690 
#ifdef __cplusplus
struct class_1465ff690 * ctor(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff690) == 40, "");
struct s_1418d2ff0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d2ff0_0) == 308, "");

struct class_1465ff690;
struct s_1418d2ff0_0;

int32_t sub_1418d2ff0(struct s_1418d2ff0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

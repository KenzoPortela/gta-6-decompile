#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418bdde0_1 s_140341340_1
#define s_1418bdde0_32 s_140050480_36

#define FD_SLOTS_class_146393970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146393970_vtbl { FD_SLOTS_class_146393970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146393970_vtbl) == 24, "");
#define FD_FIELDS_class_146393970 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146393970 { union { struct class_146393970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146393970 
#ifdef __cplusplus
struct class_146393970 * deleting_dtor(uint32_t a2); uint128_t vf1(struct s_140341340_1 *a2, struct s_1418bdde0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146393970) == 48, "");
struct s_1418bdde0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdde0_2) == 25, "");
struct s_1418bdde0_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bdde0_33) == 20, "");

struct class_146393970;
struct s_140341340_1;
struct s_1418bdde0_2;


#ifdef __cplusplus
}
#endif

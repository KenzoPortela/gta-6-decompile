#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14332d970_32 s_1401c24f0_0

#define FD_SLOTS_class_1463edb20 \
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
    fn_t vf10; \
    fn_t vf11;
struct class_1463edb20_vtbl { FD_SLOTS_class_1463edb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463edb20_vtbl) == 96, "");
#define FD_FIELDS_class_1463edb20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint16_t f0x1c_16; \
            uint8_t f0x1e_8; \
            uint8_t f0x1f_8; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[4]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_1463edb20 { union { struct class_1463edb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463edb20 
#ifdef __cplusplus
struct class_1463edb20 * ctor(struct s_14332d970_1 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463edb20) == 34, "");
struct s_14332d970_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14332d970_1) == 251, "");

struct class_1463edb20;
struct s_14332d970_1;

extern const uint8_t g_1463edb20[];


#ifdef __cplusplus
}
#endif

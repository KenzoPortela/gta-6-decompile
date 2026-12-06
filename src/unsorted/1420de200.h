#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420de200_32 s_140051d40_34
#define s_1420de200_34 s_1401d85a0_34

#define FD_SLOTS_class_14661f7b0 \
    fn_t vf0_deleting_dtor; \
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
struct class_14661f7b0_vtbl { FD_SLOTS_class_14661f7b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661f7b0_vtbl) == 88, "");
#define FD_FIELDS_class_14661f7b0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_14661f7b0 { union { struct class_14661f7b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661f7b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_14661f7b0 * ctor(); struct class_14661f7b0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661f7b0) == 80, "");
struct s_1420de200_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420de200_33) == 48, "");

struct class_14661f7b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

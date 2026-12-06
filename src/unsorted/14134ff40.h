#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134ff40_1 s_140040480_32
#define s_14134ff40_32 s_140049890_33

#define FD_SLOTS_class_1463e0f20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463e0f20_vtbl { FD_SLOTS_class_1463e0f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0f20_vtbl) == 96, "");
#define FD_FIELDS_class_1463e0f20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[24]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1463e0f20 { union { struct class_1463e0f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e0f20 
#ifdef __cplusplus
struct class_1463e0f20 * ctor(); struct class_1463e0f20 * deleting_dtor(uint64_t a2); uint64_t vf9(struct s_140040480_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e0f20) == 56, "");
struct s_14134ff40_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134ff40_33) == 10, "");

struct class_1463e0f20;
struct s_140040480_32;


#ifdef __cplusplus
}
#endif

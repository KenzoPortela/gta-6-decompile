#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143724700_32 s_1400cb5a0_35
#define s_143724700_33 s_14003aff0_32
#define s_143724700_34 s_1400095e0_32
#define s_143724700_35 s_140001440_34
#define s_143724700_36 s_14015e250_0
#define s_143724700_37 s_14014bac0_33

#define FD_SLOTS_class_1464f3710 \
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
struct class_1464f3710_vtbl { FD_SLOTS_class_1464f3710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f3710_vtbl) == 88, "");
#define FD_FIELDS_class_1464f3710 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t f0x1e_8; \
            uint8_t _pad_0x1f[1]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t _pad_0x2d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1464f3710 { union { struct class_1464f3710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f3710 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f3710) == 48, "");

struct class_1464f3710;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

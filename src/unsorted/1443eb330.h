#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443eb330_33 s_1401afbd0_36

#define FD_SLOTS_class_14661e7f0 \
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
struct class_14661e7f0_vtbl { FD_SLOTS_class_14661e7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661e7f0_vtbl) == 88, "");
#define FD_FIELDS_class_14661e7f0 \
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
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14661e7f0 { union { struct class_14661e7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661e7f0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661e7f0) == 32, "");
#define s_1443eb330_32 class_1464de9c0

struct class_14661e7f0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif

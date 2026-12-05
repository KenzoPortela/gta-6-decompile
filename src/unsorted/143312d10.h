#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f15a0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f15a0_vtbl { FD_SLOTS_class_1463f15a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f15a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f15a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[23]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_1463f15a0 { union { struct class_1463f15a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f15a0 
#ifdef __cplusplus
struct class_1463f15a0 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f15a0 * deleting_dtor(uint32_t a2); struct class_1463f15a0 * sub_145735020(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f15a0) == 56, "");

struct class_1463f15a0;

extern const uint8_t g_1463f15a0[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f52f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f52f0_vtbl { FD_SLOTS_class_1463f52f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f52f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463f52f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1463f52f0 { union { struct class_1463f52f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f52f0 
#ifdef __cplusplus
int8_t vf3(uint32_t a2); int8_t vf5(); struct class_1463f52f0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140123730_33 *a2); void vf1(struct s_143304480_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f52f0) == 48, "");

struct class_1463f52f0;

extern const uint8_t g_1463f52f0[];

void sub_143303f90(uint64_t a1, struct class_1463f52f0 *a2);

#ifdef __cplusplus
}
#endif

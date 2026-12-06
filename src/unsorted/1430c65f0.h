#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cc530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463cc530_vtbl { FD_SLOTS_class_1463cc530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc530_vtbl) == 40, "");
#define FD_FIELDS_class_1463cc530 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463cc530 { union { struct class_1463cc530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc530 
#ifdef __cplusplus
struct class_1463cbeb0 * vf1(); void vf3(struct s_140817c70_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc530) == 32, "");

struct class_1463cc530;

extern const uint8_t g_1463cc530[];

struct class_1463cc530 *sub_1430c65f0(void);
void sub_1430c6630(uint64_t a1, struct class_1463cc530 *a2);

#ifdef __cplusplus
}
#endif

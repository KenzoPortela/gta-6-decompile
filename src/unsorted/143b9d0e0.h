#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146534250_vtbl { FD_SLOTS_class_146534250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534250_vtbl) == 56, "");
#define FD_FIELDS_class_146534250 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146534250 { union { struct class_146534250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534250 
#ifdef __cplusplus
struct class_146534250 * deleting_dtor(uint32_t a2); uint64_t vf4(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534250) == 32, "");

struct class_146534250;

extern const uint8_t g_146534250[];

struct class_146534250 *sub_143b9d0e0(void);
void sub_143b9d110(uint64_t a1, struct class_146534250 *a2);

#ifdef __cplusplus
}
#endif

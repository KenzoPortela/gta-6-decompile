#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146196f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146196f80_vtbl { FD_SLOTS_class_146196f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196f80_vtbl) == 72, "");
#define FD_FIELDS_class_146196f80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_146196f80 { union { struct class_146196f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196f80 
#ifdef __cplusplus
int8_t vf7(); struct class_146196f80 * ctor(); struct class_146196f80 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196f80) == 32, "");

struct class_146196f80;

void sub_14224a030(uint64_t a1, struct class_146196f80 *a2);

#ifdef __cplusplus
}
#endif

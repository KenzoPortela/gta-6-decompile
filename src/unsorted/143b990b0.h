#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534e90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146534e90_vtbl { FD_SLOTS_class_146534e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534e90_vtbl) == 24, "");
#define FD_FIELDS_class_146534e90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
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
struct class_146534e90 { union { struct class_146534e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534e90 
#ifdef __cplusplus
struct class_146534e90 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140567160_44 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534e90) == 32, "");

struct class_146534e90;

extern const uint8_t g_146534e90[];

void sub_143b990b0(uint64_t a1, struct class_146534e90 *a2);

#ifdef __cplusplus
}
#endif

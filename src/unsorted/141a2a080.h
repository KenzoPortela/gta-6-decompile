#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a2a080_32 s_140026830_32

#define FD_SLOTS_class_146325560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146325560_vtbl { FD_SLOTS_class_146325560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325560_vtbl) == 24, "");
#define FD_FIELDS_class_146325560 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[4]; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_146325560 { union { struct class_146325560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325560 
#ifdef __cplusplus
struct class_146325560 * ctor(); struct class_146325560 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_141a2a080_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325560) == 32, "");
struct s_141a2a080_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a2a080_1) == 16, "");

struct class_146325560;
struct s_141a2a080_1;


#ifdef __cplusplus
}
#endif

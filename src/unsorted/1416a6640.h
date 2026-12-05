#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463236b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463236b0_vtbl { FD_SLOTS_class_1463236b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463236b0_vtbl) == 48, "");
#define FD_FIELDS_class_1463236b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[232]; \
            uint64_t f0xf0_64;  \
            uint16_t f0xf8_16; \
            uint16_t f0xfa_16; \
            uint8_t _pad_0xfc[4]; \
            uint64_t f0x100_64;  \
            uint16_t f0x108_16; \
            uint16_t f0x10a_16; \
            uint8_t _pad_0x10c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[240]; \
            uint32_t f0xf8_32; \
            uint8_t _pad1_0xfc[12]; \
            uint32_t f0x108_32; \
        }; \
    };
struct class_1463236b0 { union { struct class_1463236b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463236b0 
#ifdef __cplusplus
struct class_1463236b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463236b0) == 272, "");

struct class_1463236b0;

extern const uint8_t g_1463236b0[];


#ifdef __cplusplus
}
#endif

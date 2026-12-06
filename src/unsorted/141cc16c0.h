#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647be90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647be90_vtbl { FD_SLOTS_class_14647be90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647be90_vtbl) == 56, "");
#define FD_FIELDS_class_14647be90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_14647be90 { union { struct class_14647be90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647be90 
#ifdef __cplusplus
struct class_14647be90 * ctor(); struct class_14647be90 * deleting_dtor(uint64_t a2); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647be90) == 40, "");

struct class_14647be90;

extern const uint8_t g_14647be90[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463b4820 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463b4820_vtbl { FD_SLOTS_class_1463b4820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4820_vtbl) == 40, "");
#define FD_FIELDS_class_1463b4820 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_1463b4820 { union { struct class_1463b4820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4820 
#ifdef __cplusplus
struct class_1463b4820 * ctor(); struct class_1463b4820 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4820) == 40, "");

struct class_1463b4820;

void sub_142fcc7a0(uint64_t a1, struct class_1463b4820 *a2);

#ifdef __cplusplus
}
#endif

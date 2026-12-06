#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f160_vtbl { FD_SLOTS_class_14633f160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f160_vtbl) == 40, "");
#define FD_FIELDS_class_14633f160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[3]; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint16_t f0x15_16; \
            uint8_t _pad_0x17[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[11]; \
            uint32_t f0x13_32; \
        }; \
    };
struct class_14633f160 { union { struct class_14633f160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f160 
#ifdef __cplusplus
struct class_14633f160 * ctor(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f160) == 24, "");

struct class_14633f160;

void sub_142bea680(uint64_t a1, struct class_14633f160 *a2);

#ifdef __cplusplus
}
#endif

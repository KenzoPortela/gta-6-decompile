#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632a160 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14632a160_vtbl { FD_SLOTS_class_14632a160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632a160_vtbl) == 32, "");
#define FD_SLOTS_class_146325460 FD_SLOTS_class_14632a160
struct class_146325460_vtbl { FD_SLOTS_class_146325460 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325460_vtbl) == 32, "");
#define FD_FIELDS_class_14632a160 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14632a160 { union { struct class_14632a160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632a160 
#ifdef __cplusplus
struct class_14632a160 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632a160) == 44, "");
#define FD_FIELDS_class_146325460 FD_FIELDS_class_14632a160 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
            uint8_t _pad1_0x3c[4]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_146325460 { union { struct class_146325460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325460 
#ifdef __cplusplus
struct class_146325460 * ctor(); struct class_146325460 * deleting_dtor(uint64_t a2); void vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325460) == 72, "");

struct class_146325460;
struct class_14632a160;


#ifdef __cplusplus
}
#endif

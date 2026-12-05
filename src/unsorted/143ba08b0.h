#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465317f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465317f0_vtbl { FD_SLOTS_class_1465317f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465317f0_vtbl) == 48, "");
#define FD_FIELDS_class_1465317f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad_0x10[84]; \
            uint8_t f0x64_8; \
            uint8_t _pad_0x65[19]; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[8]; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[138]; \
            uint16_t f0x92_16; \
        }; \
    };
struct class_1465317f0 { union { struct class_1465317f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465317f0 
#ifdef __cplusplus
struct class_1465317f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465317f0) == 160, "");

struct class_1465317f0;


#ifdef __cplusplus
}
#endif

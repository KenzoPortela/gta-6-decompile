#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe7420_32 s_1400bf940_16
#define s_141fe7420_34 s_14000b830_32

#define FD_SLOTS_class_1463ae820 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae820_vtbl { FD_SLOTS_class_1463ae820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae820_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae820 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1463ae820 { union { struct class_1463ae820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae820 
#ifdef __cplusplus
int8_t vf2(); struct class_1463ae820 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae820) == 32, "");
struct s_141fe7420_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe7420_33) == 40, "");

struct class_1463ae820;


#ifdef __cplusplus
}
#endif

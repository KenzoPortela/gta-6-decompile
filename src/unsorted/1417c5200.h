#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d71a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d71a0_vtbl { FD_SLOTS_class_1463d71a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d71a0_vtbl) == 24, "");
#define FD_FIELDS_class_1463d71a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d71a0 { union { struct class_1463d71a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d71a0 
#ifdef __cplusplus
struct class_1463d71a0 * ctor(); struct s_1417c5200_16 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d71a0) == 24, "");
struct s_1417c5200_16 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c5200_16) == 236, "");

struct class_1463d71a0;
struct s_1417c5200_16;


#ifdef __cplusplus
}
#endif

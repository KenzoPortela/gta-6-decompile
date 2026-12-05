#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134a070_32 s_1400016d0_33
#define s_14134a0e0_0 s_1400ff730_0

#define FD_SLOTS_class_1465c6720 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465c6720_vtbl { FD_SLOTS_class_1465c6720 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6720_vtbl) == 88, "");
#define FD_FIELDS_class_1465c6720 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465c6720 { union { struct class_1465c6720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c6720 
#ifdef __cplusplus
struct class_1465c6720 * ctor(); uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c6720) == 24, "");
struct s_14134a070_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134a070_33) == 24, "");

struct class_1465c6720;
struct s_14004dc20_0;
struct s_1400ff730_0;

uint64_t sub_14134a0e0(struct s_14134a0e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

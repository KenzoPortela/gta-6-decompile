#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143740fd0_32 s_140001440_32
#define s_143740fd0_34 s_1403ac9f0_33
#define s_143741100_33 s_1400682f0_33
#define s_143741100_34 s_140001440_32

#define FD_SLOTS_class_1465eee40 \
    fn_t vf0_deleting_dtor; \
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
struct class_1465eee40_vtbl { FD_SLOTS_class_1465eee40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eee40_vtbl) == 88, "");
#define FD_FIELDS_class_1465eee40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465eee40 { union { struct class_1465eee40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eee40 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465eee40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eee40) == 32, "");
struct s_143740fd0_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[27];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143740fd0_33) == 40, "");
struct s_143741100_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143741100_0) == 96, "");
struct s_143741100_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1012];
    uint64_t f0x4c8_64;
    uint8_t _pad_0x4d0[224];
    uint32_t f0x5b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143741100_32) == 1460, "");
#define s_143740fd0_35 class_146400770

struct class_1465eee40;
struct s_14004dc20_0;
struct s_143741100_0;

void *sub_143741100(struct s_143741100_0 *a1);

#ifdef __cplusplus
}
#endif

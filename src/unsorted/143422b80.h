#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143422b80_32 s_140001440_32
#define s_143422da0_1 s_143422b80_32
#define s_143422b80_33 s_140080b90_33
#define s_143422b80_34 s_1420442a0_33
#define s_143422da0_32 s_1402720a0_2

#define FD_SLOTS_class_14640ad70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14640ad70_vtbl { FD_SLOTS_class_14640ad70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14640ad70_vtbl) == 16, "");
#define FD_FIELDS_class_14640ad70 \
    uint8_t _pad_0x8[56]; \
    uint16_t f0x40_16; \
    uint8_t _pad_0x42[6]; \
    uint64_t f0x48_64;
struct class_14640ad70 { union { struct class_14640ad70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14640ad70 
#ifdef __cplusplus
struct class_14640ad70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14640ad70) == 80, "");
struct s_143422b80_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422b80_0) == 52, "");
struct s_143422b80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[160];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422b80_1) == 268, "");
struct s_143422b80_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2182];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143422b80_36) == 2288, "");
#define s_143422b80_35 class_1463b81e0

struct class_14640ad70;
struct s_143422b80_0;
struct s_143422b80_1;
struct s_140001440_32;

extern const uint8_t g_14640ad70[];

int32_t sub_143422b80(struct s_143422b80_0 *a1, struct s_143422b80_1 *a2);
int8_t sub_143422da0(uint32_t a1, struct s_143422da0_1 *a2);

#ifdef __cplusplus
}
#endif

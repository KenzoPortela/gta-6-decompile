#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412e9bb0_32 s_140001440_32
#define s_1412e9c40_32 s_140001550_32
#define s_1412e9c40_33 s_1400095e0_32
#define s_1412e9c40_35 s_140001550_33
#define s_1412e9d50_32 s_140001440_32
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_1465c9be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9be0_vtbl { FD_SLOTS_class_1465c9be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9be0_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9be0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1465c9be0 { union { struct class_1465c9be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9be0 
#ifdef __cplusplus
struct class_1465c9be0 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9be0) == 24, "");
struct s_1412e9bb0_33 {
    uint8_t _pad_0x0[1832];
    uint32_t f0x728_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9bb0_33) == 1836, "");
struct s_1412e9c40_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9c40_34) == 24, "");
struct s_1412e9d50_33 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[580];
    uint32_t f0x728_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9d50_33) == 1836, "");
struct s_1412e9dd0_0 {
    uint8_t _pad_0x0[608];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e9dd0_0) == 624, "");

struct class_1465c9be0;
struct s_14004dc20_0;
struct s_1412e9dd0_0;
struct s_1400704c0_1;

void sub_1412e9c40(void *a1, struct s_144e6e530_1 *a2);
void sub_1412e9d50(void *a1, struct s_14004dc20_0 *a2);
void sub_1412e9dd0(struct s_1412e9dd0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453758d0_32 s_1400095e0_32
#define s_1453758d0_33 s_140001830_35
#define s_145375b80_2 s_145375960_0
#define s_145375e10_2 s_145375960_0
#define s_145375960_1 s_140008a30_3
#define s_145375b80_3 s_141e12d50_32
#define s_145375e10_0 s_145375b80_0

struct s_145375960_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[52];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint16_t f0x5a_16;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[6];
            uint16_t f0x70_16;
            uint16_t f0x72_16;
            uint8_t _pad_0x74[4];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            union { uint32_t f0x80_32; float f0x80_f32; };
            uint32_t f0x84_32;
            uint16_t f0x88_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint32_t f0x58_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145375960_0) == 138, "");
struct s_145375b80_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145375b80_0) == 60, "");
struct s_145375e10_3 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint16_t f0x70_16;
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145375e10_3) == 116, "");
#define s_145375b80_32 class_1466dfc30
#define s_145375e10_32 class_1466dfc30

struct s_145375960_0;
struct s_140008a30_3;
struct s_145375b80_0;
struct s_145375960_0;
struct s_141e12d50_32;
struct s_145375b80_0;
struct s_145375960_0;
struct s_145375e10_3;

int32_t sub_1453758d0(void);
int32_t sub_145375960(struct s_145375960_0 *a1, struct s_145375960_1 *a2, void *a3, uint32_t a4);
void sub_145375b30(struct s_145375b80_0 *a1, void *a2, int32_t a3, struct s_145375b80_2 *a4, uint64_t a5);
void sub_145375b80(struct s_145375b80_0 *a1, void *a2, struct s_145375b80_2 *a3, struct s_145375b80_3 *a4);
void sub_145375dc0(struct s_145375e10_0 *a1, void *a2, int32_t a3, struct s_145375e10_2 *a4, uint64_t a5);
void sub_145375e10(struct s_145375e10_0 *a1, void *a2, struct s_145375e10_2 *a3, struct s_145375e10_3 *a4);

#ifdef __cplusplus
}
#endif

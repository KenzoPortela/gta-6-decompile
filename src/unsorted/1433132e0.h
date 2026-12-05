#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433137e0_32 s_1400016d0_33
#define s_1433138c0_33 s_140104bc0_38
#define s_143313340_0 s_1433132e0_0
#define s_143313340_32 s_140001440_34
#define s_1433138c0_0 s_143313860_0
#define s_1433138c0_32 s_140001440_34
#define s_144efd1d0_0 s_1400016d0_33

struct s_1433132e0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[151];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433132e0_0) == 182, "");
struct s_143313340_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143313340_1) == 41, "");
struct s_143313860_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[39];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143313860_0) == 60, "");
struct s_1433138c0_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433138c0_1) == 41, "");

struct class_1463f15e0;
struct s_1433132e0_0;
struct s_1433132e0_0;
struct s_143313340_1;
struct s_143313860_0;
struct s_143313860_0;
struct s_1433138c0_1;
struct s_1400016d0_33;

extern const uint8_t g_1463f15e0[];

uint128_t sub_1433132e0(struct s_1433132e0_0 *a1, struct s_143313340_1 *a2);
void sub_143313340(struct s_143313340_0 *a1, struct s_143313340_1 *a2);
int32_t sub_1433137d0(void);
int8_t sub_1433137e0(struct s_144efd1d0_0 *a1);
__regs_t sub_143313860(struct s_143313860_0 *a1, struct s_1433138c0_1 *a2);
void sub_1433138c0(struct s_1433138c0_0 *a1, struct s_1433138c0_1 *a2);

#ifdef __cplusplus
}
#endif

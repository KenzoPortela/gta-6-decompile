#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e9c100_32 s_140c272f0_34
#define s_143e9c100_34 s_14014bac0_33
#define s_143e9c3d0_32 s_1400095e0_32
#define s_143e9c470_32 s_14004cb50_0
#define s_143e9c470_33 s_140001550_33

struct s_143e9c100_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9c100_33) == 24, "");
struct s_143e9c100_35 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[27];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9c100_35) == 40, "");
struct s_143e9c3d0_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e9c3d0_2) == 44, "");

struct s_143e9c3d0_2;

int8_t sub_143e9c100(uint32_t a1, struct s_143e9c3d0_2 *a2, void *a3, uint64_t a4);
void *sub_143e9c3d0(uint32_t a1, void *a2, struct s_143e9c3d0_2 *a3);
int32_t sub_143e9c470(uint32_t a1, struct s_143e9c3d0_2 *a2);

#ifdef __cplusplus
}
#endif

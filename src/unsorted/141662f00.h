#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141663670_32 s_14006aa70_0
#define s_141663730_32 s_14006aa70_0
#define s_141663670_33 s_14011d5f0_0
#define s_141663730_33 s_14011d5f0_0
#define s_141662ff0_0 s_141662f00_0
#define s_141662f00_32 s_140055980_0
#define s_141663670_2 s_141662f00_32
#define s_141663730_2 s_141662f00_32
#define s_1416634e0_32 s_140005030_32
#define s_141663670_1 s_1416634e0_32
#define s_141663670_0 s_1400554e0_0
#define s_141663670_34 s_1400019e0_34
#define s_141663730_0 s_1400e8c30_0
#define s_141663730_34 s_1400019e0_34
#define s_141663730_35 s_140006bb0_0
#define s_141663730_36 s_1400019e0_34

struct s_141662f00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662f00_0) == 32, "");
struct s_141662ff0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662ff0_32) == 58, "");
struct s_141662ff0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[5];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[53];
            uint64_t f0x3d_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662ff0_33) == 69, "");
struct s_1416634e0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            uint8_t f0x44_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416634e0_0) == 69, "");
struct s_1416634e0_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416634e0_1) == 20, "");

struct s_141662f00_0;
struct s_141662f00_0;
struct s_1416634e0_0;
struct s_1416634e0_1;
struct s_1400554e0_0;
struct s_140005030_32;
struct s_140055980_0;
struct s_1400e8c30_0;
struct s_140055980_0;

void sub_141662f00(struct s_141662f00_0 *a1);
void sub_141662ff0(struct s_141662ff0_0 *a1, struct s_141663670_2 *a2);
struct s_1416634e0_0 *sub_1416634e0(struct s_1416634e0_0 *a1, struct s_1416634e0_1 *a2, struct s_141663670_2 *a3);
struct s_141663670_0 *sub_141663670(struct s_141663670_0 *a1, struct s_141663670_1 *a2, struct s_141663670_2 *a3);
struct s_141663730_0 *sub_141663730(struct s_141663730_0 *a1, void *a2, struct s_141663730_2 *a3);

#ifdef __cplusplus
}
#endif

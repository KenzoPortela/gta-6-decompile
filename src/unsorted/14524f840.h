#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524f9f0_1 s_1403dd300_1
#define s_14524f840_32 s_1406b19e0_16
#define s_14524f840_33 s_1406b19e0_16
#define s_14524f840_0 s_14079a8e0_0
#define s_14524f9f0_32 s_140001550_32
#define s_14524f9f0_34 s_1400535c0_34

struct s_14524f9f0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524f9f0_0) == 52, "");
struct s_14524f9f0_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524f9f0_33) == 5248, "");
struct s_14524f9f0_35 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524f9f0_35) == 336, "");
struct s_14524f9f0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524f9f0_36) == 20, "");
struct s_14524f9f0_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524f9f0_37) == 56, "");
struct s_14524f9f0_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[92];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint16_t f0x70_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524f9f0_38) == 114, "");

struct s_14079a8e0_0;
struct s_14524f9f0_0;
struct s_1403dd300_1;

int32_t sub_14524f840(struct s_14524f840_0 *a1, uint32_t a2, struct s_14524f9f0_1 *a3, struct s_14524f9f0_1 *a4, uint32_t a5, uint32_t a6, uint64_t a7);
void *sub_14524f9e0(uint8_t a1, void *a2);
struct s_14524f9f0_0 *sub_14524f9f0(struct s_14524f9f0_0 *a1, struct s_14524f9f0_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a1a80_0 s_1437a1900_0

struct s_1437a1900_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[40];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a1900_0) == 52, "");
struct s_1437a1980_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a1980_0) == 52, "");

struct class_14659e650;
struct s_1437a1900_0;
struct s_1437a1980_0;
struct s_1437a1900_0;

extern uint64_t g_146bbc780;

void sub_1437a1900(struct s_1437a1900_0 *a1);
void sub_1437a1980(struct s_1437a1980_0 *a1);
struct class_14659e650 *sub_1437a1a20(void);
struct s_1437a1a80_0 *sub_1437a1a30(void);
void sub_1437a1a60(uint64_t a1, struct s_1437a1a80_0 *a2);
void sub_1437a1a70(uint64_t a1, struct s_1437a1980_0 *a2);
struct s_1437a1a80_0 *sub_1437a1a80(struct s_1437a1a80_0 *a1);

#ifdef __cplusplus
}
#endif

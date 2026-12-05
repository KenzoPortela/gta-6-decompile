#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439eb950_0 s_1439eb5c0_0

struct s_1439eb8b0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439eb8b0_0) == 83, "");
struct s_1439eb8b0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t _pad_0x82[1];
    uint8_t f0x83_8;
    uint8_t _pad_0x84[12];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439eb8b0_1) == 152, "");

struct s_1439eb8b0_0;
struct s_1439eb8b0_1;
struct s_1439eb5c0_0;

int8_t sub_1439eb8b0(struct s_1439eb8b0_0 *a1, struct s_1439eb8b0_1 *a2);
void sub_1439eb950(struct s_1439eb950_0 *a1);

#ifdef __cplusplus
}
#endif

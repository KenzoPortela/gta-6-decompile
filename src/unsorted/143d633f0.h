#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d633f0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d633f0_32) == 128, "");
struct s_143d633f0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d633f0_34) == 96, "");
struct s_143d633f0_35 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d633f0_35) == 112, "");
struct s_143d633f0_37 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d633f0_37) == 112, "");
#define s_143d633f0_36 class_146545c08
#define s_143d633f0_0 class_146545c10
#define s_143d63c30_0 class_146545c10
#define s_143d633f0_33 class_146546448

#define s_143d633f0_0 class_146545c10
struct class_146545c10;
#define s_143d63c30_0 class_146545c10
struct class_146545c10;

void sub_143d633f0(struct s_143d633f0_0 *a1);
void sub_143d63c30(struct s_143d63c30_0 *a1);

#ifdef __cplusplus
}
#endif

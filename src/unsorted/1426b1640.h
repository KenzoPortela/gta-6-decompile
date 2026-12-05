#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b1640_34 s_140955c10_1
#define s_1426b1640_0 s_140955d50_0
#define s_1426b1640_33 s_1406d39f0_32
#define s_1426b1640_35 s_1412d88b0_37
#define s_1426b1640_37 s_1426b1640_36

struct s_1426b1640_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b1640_32) == 52, "");
struct s_1426b1640_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b1640_36) == 102, "");

struct s_140955d50_0;

void sub_1426b1640(struct s_1426b1640_0 *a1);

#ifdef __cplusplus
}
#endif

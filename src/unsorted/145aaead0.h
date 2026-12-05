#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aaeb00_32 s_1412db420_34
#define s_145aaeb90_32 s_1412db420_34
#define s_145aaec80_32 s_1412db420_34
#define s_145aaec80_33 s_1412db420_34
#define s_145aaec80_34 s_1412db420_34
#define s_145aaec80_35 s_1412db420_34

struct s_145aaeb00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aaeb00_0) == 44, "");
struct s_145aaeb90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aaeb90_0) == 68, "");

struct class_1463b4750;
struct s_145aaeb00_0;
struct s_145aaeb90_0;

void sub_145aaeb00(struct s_145aaeb00_0 *a1);
void sub_145aaeb90(struct s_145aaeb90_0 *a1);

#ifdef __cplusplus
}
#endif

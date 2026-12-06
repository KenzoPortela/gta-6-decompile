#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a9c20_0 s_1400f1680_0
#define s_1458a9a00_0 s_140a584c0_0
#define s_1458a9ba0_0 s_140a584c0_0
#define s_1458a9bb0_0 s_140a584c0_0
#define s_1458a9a00_34 s_140004850_16
#define s_1458a9c20_16 s_140117760_1
#define s_1458a9c20_32 s_140117760_1

struct s_1458a9a00_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint16_t f0x64_16;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9a00_1) == 106, "");
struct s_1458a9a00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9a00_32) == 24, "");
struct s_1458a9a00_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9a00_33) == 32, "");
struct s_1458a9bb0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a9bb0_32) == 24, "");

struct s_140a584c0_0;
struct s_1458a9a00_1;
struct s_140a584c0_0;
struct s_140a584c0_0;
struct s_1400f1680_0;

int32_t sub_1458a9a00(struct s_1458a9a00_0 *a1, struct s_1458a9a00_1 *a2, uint64_t a3);
void sub_1458a9ba0(struct s_1458a9ba0_0 *a1, uint32_t a2);
void sub_1458a9bb0(struct s_1458a9bb0_0 *a1, uint64_t a2);
void sub_1458a9c20(struct s_1458a9c20_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3e580_32 s_14002cb00_35
#define s_141a3e6d0_32 s_14002cb00_35
#define s_141a3e440_2 s_140031d50_32
#define s_141a3e440_32 s_140060340_1
#define s_141a3e500_0 s_140001550_33
#define s_141a3e500_1 s_140001550_33
#define s_141a3e580_1 s_141a3e550_0
#define s_141a3e680_1 s_141a3e550_0
#define s_141a3e6d0_1 s_141a3e550_0
#define s_141a3e6d0_0 s_141a3e580_0
#define s_141a3e680_0 s_140944680_1
#define s_140a0e140_0 s_140103a80_32

struct s_141a3e550_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[20];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3e550_0) == 141, "");
struct s_141a3e580_0 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[52];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3e580_0) == 141, "");

struct class_1465462d0;
struct s_140103a80_32;
struct s_140031d50_32;
struct s_140001550_33;
struct s_140001550_33;
struct s_141a3e550_0;
struct s_141a3e580_0;
struct s_141a3e550_0;
struct s_140944680_1;
struct s_141a3e550_0;
struct s_141a3e580_0;
struct s_141a3e550_0;

extern const uint8_t g_1465462d0[];

void sub_141a3e500(struct s_141a3e500_0 *a1, struct s_141a3e500_1 *a2);
struct s_141a3e580_0 *sub_141a3e550(struct s_141a3e550_0 *a1);
void sub_141a3e580(struct s_141a3e580_0 *a1, struct s_141a3e580_1 *a2);
void sub_141a3e680(struct s_141a3e680_0 *a1, struct s_141a3e680_1 *a2);
void sub_141a3e6d0(struct s_141a3e6d0_0 *a1, struct s_141a3e6d0_1 *a2);

#ifdef __cplusplus
}
#endif

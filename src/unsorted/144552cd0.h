#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144552cd0_37 s_1400b2010_0
#define s_144552f00_0 s_1401a30f0_1
#define s_144552cd0_1 s_1415cb380_2
#define s_144552cd0_0 s_1420dafc0_2
#define s_144552cd0_33 s_1400095a0_32
#define s_144552cd0_36 s_14010e990_37
#define s_144552cd0_38 s_1400095e0_35
#define s_144552ec0_0 s_140001550_33
#define s_1420dafc0_2 s_14018aa50_32

struct s_144552cd0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[408];
    uint32_t f0x208_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144552cd0_32) == 524, "");
struct s_144552cd0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144552cd0_34) == 16, "");
struct s_144552cd0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144552cd0_35) == 40, "");

struct s_14018aa50_32;
struct s_1415cb380_2;
struct s_140001550_33;
struct s_1401a30f0_1;

int32_t sub_144552cd0(struct s_144552cd0_0 *a1, struct s_144552cd0_1 *a2);
int32_t sub_144552ec0(struct s_144552ec0_0 *a1);
void *sub_144552f00(struct s_144552f00_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

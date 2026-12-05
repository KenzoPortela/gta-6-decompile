#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e93a50_1 s_14026d370_0
#define s_144e93b20_0 s_14026d370_0
#define s_144e93230_0 s_1416ef290_41
#define s_144e93230_32 s_140014c20_0
#define s_144e93230_33 s_140001550_33
#define s_144e93a10_0 s_1400947e0_0
#define s_144e93b90_0 s_144e93a50_0
#define s_144e93a50_2 s_14186db00_0
#define s_144e93b20_1 s_144e93a50_2
#define s_144e93a50_33 s_140073030_34
#define s_144e93b90_32 s_140004ce0_1

struct s_144e93a50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e93a50_0) == 32, "");
struct s_144e93a50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[49488];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e93a50_32) == 49504, "");

struct s_1416ef290_41;
struct s_1400947e0_0;
struct s_144e93a50_0;
struct s_14026d370_0;
struct s_14186db00_0;
struct s_14026d370_0;
struct s_14186db00_0;
struct s_144e93a50_0;

extern const v256_t g_1461640c0;

void sub_144e93230(struct s_144e93230_0 *a1);
struct s_144e93a10_0 *sub_144e93a10(struct s_144e93a10_0 *a1);
int8_t sub_144e93a40(uint32_t a1, uint32_t a2);
void sub_144e93a50(struct s_144e93a50_0 *a1, struct s_144e93a50_1 *a2, struct s_144e93a50_2 *a3, void *a4, uint64_t a5);
int8_t sub_144e93b20(struct s_144e93b20_0 *a1, struct s_144e93b20_1 *a2);
void sub_144e93b90(struct s_144e93b90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

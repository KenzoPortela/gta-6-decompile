#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dda130_0 s_1401b13b0_0
#define s_142dda8a0_0 s_1401b13b0_0
#define s_142dda130_32 s_1406e5f20_0
#define s_142dda130_34 s_1412665e0_0
#define s_142dda130_33 s_140001440_34
#define s_142dda130_35 s_140001440_34
#define s_142dda130_36 s_140e2dda0_44
#define s_142dda130_37 s_142d95950_0
#define s_142dda130_38 s_140080650_33
#define s_142dda130_40 s_140083200_33
#define s_142dda130_41 s_140003340_34
#define s_142dda130_42 s_140001440_34
#define s_142dda710_32 s_140001550_32
#define s_142dda710_33 s_140003a10_33
#define s_142dda710_34 s_140003a10_33

struct s_142dda130_39 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dda130_39) == 52, "");
struct s_142dda8a0_32 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[268];
    uint32_t f0x294_32;
    uint8_t _pad_0x298[32];
    uint32_t f0x2b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dda8a0_32) == 700, "");

struct s_1401b13b0_0;
struct s_1401b13b0_0;

extern const uint8_t g_146380980[];

void sub_142dda130(struct s_142dda130_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_142dda710(void *a1, float a2);
void sub_142dda8a0(struct s_142dda8a0_0 *a1);

#ifdef __cplusplus
}
#endif

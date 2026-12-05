#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eddd90_0 s_14053dce0_0
#define s_144ede010_0 s_14053dce0_0
#define s_144eddd90_35 s_142bd3820_37
#define s_144ede0a0_0 s_142bd3820_37
#define s_144eddd90_32 s_140001550_32
#define s_144eddd90_33 s_140003a10_33
#define s_144eddd90_34 s_140046740_34
#define s_144eddd90_36 s_140040480_32
#define s_144ede0a0_32 s_140001550_32
#define s_144ede0a0_33 s_140040480_32
#define s_144ede0a0_34 s_140003a10_33
#define s_144ede0a0_35 s_140046740_34

struct s_144eddfb0_0 {
    uint8_t _pad_0x0[100];
    uint16_t f0x64_16;
    uint8_t _pad_0x66[2];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eddfb0_0) == 106, "");
struct s_144ede150_1 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[66];
    uint16_t f0xea_16;
    uint8_t _pad_0xec[6];
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ede150_1) == 244, "");
#define s_144ede150_2 class_146699e40

struct s_14053dce0_0;
struct s_144eddfb0_0;
struct s_14053dce0_0;
struct s_142bd3820_37;
struct s_144ede150_1;
#define s_144ede150_2 class_146699e40
struct class_146699e40;

extern const uint8_t g_14633b800[];

uint128_t sub_144eddd90(struct s_144eddd90_0 *a1, void *a2, struct s_144ede150_2 *a3, uint8_t a4, uint8_t a5);
int8_t sub_144eddfa0(uint8_t a1);
uint128_t sub_144eddfb0(struct s_144eddfb0_0 *a1, void *a2);
void sub_144ede010(struct s_144ede010_0 *a1, void *a2, void *a3);
void sub_144ede0a0(struct s_144ede0a0_0 *a1, struct s_144ede150_2 *a2);
void sub_144ede150(void *a1, struct s_144ede150_1 *a2, struct s_144ede150_2 *a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif

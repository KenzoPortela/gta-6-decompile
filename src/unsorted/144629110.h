#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144629a30_0 s_144629110_0
#define s_144629890_1 s_1446291e0_32
#define s_144629a00_1 s_1446291e0_32
#define s_144629a00_16 s_1446291e0_32
#define s_1446292f0_32 s_1401fc5c0_126
#define s_144629a00_0 s_144629890_0
#define s_144629890_32 s_14005bce0_43
#define s_144629a00_32 s_14005bce0_43

struct s_144629110_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[28];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[4];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144629110_0) == 681, "");
struct s_1446291e0_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[12];
    uint64_t f0x290_64;
    uint8_t _pad_0x298[16];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446291e0_0) == 681, "");
struct s_1446291e0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446291e0_32) == 56, "");
struct s_1446292f0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446292f0_0) == 56, "");
struct s_1446295e0_0 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint8_t _pad_0x284[36];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446295e0_0) == 681, "");
struct s_144629890_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144629890_0) == 20, "");

struct s_144629110_0;
struct s_1446291e0_0;
struct s_1446292f0_0;
struct s_1446295e0_0;
struct s_144629890_0;
struct s_1446291e0_32;
struct s_144629890_0;
struct s_1446291e0_32;
struct s_1446291e0_32;
struct s_144629110_0;

struct s_144629110_0 *sub_144629110(struct s_144629110_0 *a1);
void sub_1446291e0(struct s_1446291e0_0 *a1, uint128_t a2, uint128_t a3);
int32_t sub_1446292f0(struct s_1446292f0_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6);
void sub_1446295e0(struct s_1446295e0_0 *a1, void *a2, void *a3);
int8_t sub_144629630(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint128_t sub_144629810(void *a1, void *a2);
struct s_144629890_1 *sub_144629890(struct s_144629890_0 *a1, struct s_144629890_1 *a2);
int8_t sub_1446298b0(void *a1, void *a2, float a3, float a4);
struct s_144629a00_16 *sub_144629a00(struct s_144629a00_0 *a1, struct s_144629a00_1 *a2);
int32_t sub_144629a30(struct s_144629a30_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b67a50_2 s_140001550_33
#define s_142b67a50_32 s_140001550_33
#define s_142b67f80_2 s_14021df50_1
#define s_142b683e0_2 s_140006c10_32
#define s_142b69b20_0 s_140040580_33
#define s_142b69c40_32 s_140005030_32
#define s_142b69ec0_0 s_140061300_0
#define s_142b6a570_1 s_14029a420_1
#define s_142b6a660_1 s_14029a420_1
#define s_142b6a750_2 s_14021df50_1
#define s_142b6ab10_2 s_142b6a750_2
#define s_144fde660_0 s_140380920_0

struct s_142b67690_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[132];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b67690_0) == 152, "");
struct s_142b683e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[143];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b683e0_0) == 146, "");
struct s_142b69c40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b69c40_0) == 16, "");
struct s_142b69d70_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[40];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b69d70_0) == 196, "");

struct s_142b67690_0;
struct s_140001550_33;
struct s_14021df50_1;
struct s_142b683e0_0;
struct s_140006c10_32;
struct s_140040580_33;
struct s_142b69c40_0;
struct s_142b69d70_0;
struct s_140061300_0;
struct s_14029a420_1;
struct s_14029a420_1;
struct s_14021df50_1;
struct s_14021df50_1;
struct s_140380920_0;

uint64_t sub_142b67690(struct s_142b67690_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void *sub_142b67a20(void *a1, void *a2, struct s_142b683e0_2 *a3, struct s_144fde660_0 *a4, uint64_t a5);
uint64_t sub_142b67a50(void *a1, void *a2, struct s_142b67a50_2 *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_142b67f80(void *a1, void *a2, struct s_142b67f80_2 *a3);
int32_t sub_142b683e0(struct s_142b683e0_0 *a1, void *a2, struct s_142b683e0_2 *a3, struct s_144fde660_0 *a4, uint64_t a5);
uint128_t sub_142b69b20(struct s_142b69b20_0 *a1, void *a2, void *a3, void *a4);
uint64_t sub_142b69c40(struct s_142b69c40_0 *a1, void *a2, uint128_t a3, struct s_142b6a750_2 *a4);
uint128_t sub_142b69d70(struct s_142b69d70_0 *a1, uint128_t a2, uint128_t a3, void *a4);
float sub_142b69ec0(struct s_142b69ec0_0 *a1, uint128_t a2, void *a3);
uint128_t sub_142b6a570(void *a1, struct s_142b6a570_1 *a2, void *a3);
uint128_t sub_142b6a660(void *a1, struct s_142b6a660_1 *a2, void *a3);
uint128_t sub_142b6a750(void *a1, void *a2, struct s_142b6a750_2 *a3);
uint128_t sub_142b6ab10(void *a1, void *a2, struct s_142b6ab10_2 *a3);

#ifdef __cplusplus
}
#endif

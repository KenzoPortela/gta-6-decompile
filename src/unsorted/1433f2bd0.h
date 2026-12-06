#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f2bd0_32 s_14000bb80_33
#define s_1433f2d90_32 s_140001440_34
#define s_1433f2e40_0 s_1400b1780_35
#define s_1433f2e40_2 s_140196350_32
#define s_1433f2e40_32 s_140001550_32
#define s_1433f2e40_33 s_140003a10_33
#define s_1433f2e40_34 s_140003fc0_33
#define s_1433f3090_16 s_140df5050_46
#define s_1433f3090_32 s_140001440_32
#define s_1433f30c0_16 s_1418eba70_40
#define s_1433f30c0_32 s_140001440_32
#define s_1433f3100_32 s_141e97100_36
#define s_1418eba70_2 s_1400016d0_33

struct s_1433f2d90_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[47];
    uint64_t f0x60_64;
    uint8_t f0x68_8;
    uint8_t _pad_0x69[51];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f2d90_33) == 160, "");
struct s_1433f3090_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f3090_0) == 16, "");
struct s_1433f30c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f30c0_0) == 16, "");

struct s_1400016d0_33;
struct s_1400b1780_35;
struct s_140196350_32;
struct s_1433f3090_0;
struct s_140df5050_46;
struct s_1433f30c0_0;
struct s_1418eba70_40;

void sub_1433f2bd0(uint64_t a1, uint32_t a2);
void sub_1433f2bf0(uint64_t a1, uint32_t a2, struct s_1418eba70_2 *a3);
int32_t sub_1433f2c00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_1433f2d90(void *a1);
int8_t sub_1433f2e40(struct s_1433f2e40_0 *a1, uint32_t a2, struct s_1433f2e40_2 *a3);
struct s_1433f3090_16 *sub_1433f3090(struct s_1433f3090_0 *a1);
struct s_1433f30c0_16 *sub_1433f30c0(struct s_1433f30c0_0 *a1);
void sub_1433f3100(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

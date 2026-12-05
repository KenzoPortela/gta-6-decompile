#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179cb90_32 s_1400016d0_33
#define s_14179c970_0 s_1404d84a0_0
#define s_14179c8b0_0 s_140df7910_0
#define s_14179cb90_0 s_140df7910_0
#define s_14179c970_32 s_140001440_32
#define s_14179c970_33 s_14089f8a0_33
#define s_14179ca40_33 s_1404da270_33
#define s_14179cbe0_0 s_1404d9510_0

struct s_14179ca40_0 {
    uint8_t _pad_0x0[2932];
    uint32_t f0xb74_32;
    uint64_t f0xb78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ca40_0) == 2944, "");
struct s_14179ca40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179ca40_32) == 12, "");
#define s_14179ca40_34 class_146628a10

struct s_140df7910_0;
struct s_1404d84a0_0;
struct s_14179ca40_0;
struct s_140df7910_0;
struct s_1404d9510_0;

void sub_14179c8b0(struct s_14179c8b0_0 *a1);
uint64_t sub_14179c940(struct s_14179c970_0 *a1);
uint64_t sub_14179c970(struct s_14179c970_0 *a1, uint8_t a2, uint8_t a3);
uint64_t sub_14179ca40(struct s_14179ca40_0 *a1, uint8_t a2, uint16_t a3, uint8_t a4);
void sub_14179cb90(struct s_14179cb90_0 *a1);
int32_t sub_14179cbe0(struct s_14179cbe0_0 *a1, uint8_t a2, uint16_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif

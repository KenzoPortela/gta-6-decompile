#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398fa80_0 s_1403b6110_33
#define s_14398fa80_32 s_140014c20_0
#define s_14398fa80_33 s_140001440_34
#define s_14398fa80_36 s_140101320_33
#define s_14398fa80_37 s_140001440_34
#define s_14398fa80_38 s_140003730_35
#define s_14398fa80_39 s_140001440_34
#define s_14398fa80_40 s_1400cf4b0_33
#define s_14398fa80_41 s_1400cf4b0_33
#define s_14398fa80_42 s_1400cf4b0_33
#define s_14398fa80_43 s_1400cf4b0_33
#define s_14398fa80_44 s_1400cf4b0_33
#define s_14398fa80_45 s_1400cf4b0_33
#define s_14398fa80_46 s_1400cf4b0_33
#define s_14398fa80_47 s_140007210_32
#define s_14398fa80_48 s_140007210_32
#define s_14398fa80_49 s_140014c20_0
#define s_14398fa80_50 s_140001440_34
#define s_143990800_3 s_140014c20_0
#define s_143990800_32 s_142993f60_0
#define s_143990800_33 s_142993f60_0
#define s_143990800_34 s_140001440_34

struct s_14398fa80_35 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398fa80_35) == 172, "");
struct s_143990800_0 {
    uint8_t _pad_0x0[2388];
    uint32_t f0x954_32;
    uint64_t f0x958_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143990800_0) == 2400, "");
#define s_14398fa80_34 class_1462e6510

struct s_1403b6110_33;
struct s_143990800_0;
struct s_140014c20_0;

void sub_14398fa80(struct s_14398fa80_0 *a1, uint32_t a2, int32_t a3, uint64_t a4);
void sub_143990800(struct s_143990800_0 *a1, uint32_t a2, uint32_t a3, struct s_143990800_3 *a4);
int8_t sub_143990940(uint32_t a1);

#ifdef __cplusplus
}
#endif

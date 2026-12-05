#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ecf50_32 s_14060bd40_32
#define s_1456ecf80_34 s_140f28860_36
#define s_1456ecfd0_32 s_140127870_32
#define s_1456ecfd0_33 s_140127870_32
#define s_1456ecfd0_34 s_140200bd0_32
#define s_1408b19b0_0 s_1402249b0_0
#define s_14546afb0_0 s_1403222f0_0

struct s_1456ecf80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ecf80_32) == 56, "");
struct s_1456ecf80_33 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ecf80_33) == 464, "");

struct s_1402249b0_0;
struct s_1403222f0_0;

int32_t sub_1456ecf50(struct s_1408b19b0_0 *a1, int32_t a2);
int32_t sub_1456ecf80(struct s_1408b19b0_0 *a1, int32_t a2);
int32_t sub_1456ecfd0(struct s_14546afb0_0 *a1);
int32_t sub_1456ed030(uint8_t a1, uint16_t a2);

#ifdef __cplusplus
}
#endif

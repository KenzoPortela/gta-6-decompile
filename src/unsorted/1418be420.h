#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418be420_32 s_140001440_32
#define s_1418be420_33 s_140402b00_34
#define s_1418be420_34 s_14088e740_33
#define s_1418be420_36 s_1400705e0_33
#define s_1418be4e0_0 s_14000b5b0_32
#define s_1418be4f0_32 s_140001440_32
#define s_144db7a60_0 s_140214df0_32

struct s_1418be420_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[148];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be420_0) == 176, "");
struct s_1418be420_35 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418be420_35) == 216, "");

struct s_1418be420_0;
struct s_14000b5b0_32;
struct s_140214df0_32;

int8_t sub_1418be420(struct s_1418be420_0 *a1);
void sub_1418be4e0(struct s_1418be4e0_0 *a1, float a2);
uint128_t sub_1418be4f0(struct s_144db7a60_0 *a1);

#ifdef __cplusplus
}
#endif

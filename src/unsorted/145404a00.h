#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145404a00_0 s_14003ef50_0
#define s_145404cc0_0 s_14003ef50_0
#define s_145404fc0_0 s_14003ef50_0
#define s_145405090_0 s_14003ef50_0
#define s_145404a00_33 s_14003ef50_33
#define s_145404c50_0 s_14003ef50_33
#define s_145404fc0_32 s_14021fd30_32
#define s_145405090_32 s_14021fd30_32
#define s_145405090_33 s_1404be3f0_0
#define s_145404cc0_32 s_1408928b0_32
#define s_145405090_36 s_140893b00_2
#define s_145404a00_32 s_140210970_34
#define s_145404a00_34 s_14035af40_32
#define s_145404a00_35 s_14035af40_32
#define s_145404a00_36 s_140001440_34
#define s_145404c50_32 s_140084350_38
#define s_145404c50_33 s_140084350_38
#define s_145404d10_0 s_1400095e0_32
#define s_145404d10_1 s_140045f20_0
#define s_145404d10_32 s_1406e18e0_32
#define s_145404e90_32 s_141658670_0
#define s_145404fc0_33 s_14000b5b0_33
#define s_145405090_35 s_14003eee0_32

struct s_145404d10_33 {
    uint8_t _pad_0x0[31616];
    uint64_t f0x7b80_64;
    uint64_t f0x7b88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145404d10_33) == 31632, "");
struct s_145404e90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145404e90_0) == 16, "");
struct s_145405090_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[244];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145405090_34) == 261, "");

struct s_14003ef50_0;
struct s_14003ef50_33;
struct s_14003ef50_0;
struct s_1400095e0_32;
struct s_140045f20_0;
struct s_145404e90_0;
struct s_14003ef50_0;
struct s_14003ef50_0;

void sub_145404a00(struct s_145404a00_0 *a1, uint32_t a2);
void sub_145404c10(struct s_145404c50_0 *a1, void *a2, uint8_t a3);
uint128_t sub_145404c50(struct s_145404c50_0 *a1, void *a2, void *a3);
int8_t sub_145404cc0(struct s_145404cc0_0 *a1);
void sub_145404d10(struct s_145404d10_0 *a1, struct s_145404d10_1 *a2);
void sub_145404e90(struct s_145404e90_0 *a1);
void sub_145404fc0(struct s_145404fc0_0 *a1);
void sub_145405090(struct s_145405090_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

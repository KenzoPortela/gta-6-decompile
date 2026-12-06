#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143477dd0_34 s_140280e60_34
#define s_143477dd0_33 s_1403e5eb0_0
#define s_143477dd0_32 s_140f21460_2
#define s_143477ce0_32 s_14006a130_0
#define s_143477d70_1 s_140001440_32
#define s_143477dd0_1 s_143477d70_1
#define s_143477fc0_1 s_143477d70_1
#define s_143477d70_32 s_140003c30_33
#define s_143477dd0_35 s_14041bc50_35
#define s_143477fc0_32 s_140001550_32
#define s_143477fc0_33 s_140500370_32
#define s_143477fc0_34 s_140003a10_33
#define s_143477fc0_35 s_1403e6dd0_34

struct s_143477ce0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143477ce0_0) == 108, "");
struct s_143477d10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143477d10_0) == 108, "");
struct s_143477fc0_36 {
    uint8_t _pad_0x0[940];
    uint32_t f0x3ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143477fc0_36) == 944, "");
#define s_143477d60_0 class_14640e550
#define s_143477d70_0 class_14640e550
#define s_143477dd0_0 class_14640e550
#define s_143477fc0_0 class_14640e550
#define s_1434780b0_0 class_14640e550
#define s_143478150_0 class_14640e550
#define s_143477990_32 class_146628a10
#define s_143477a90_32 class_146628a10
#define s_143477b60_32 class_146628a10
#define s_143478150_32 class_146628a10
#define s_143477d10_32 class_1466d7820

struct class_14640e550;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
struct s_143477ce0_0;
struct s_143477d10_0;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
#define s_1434780b0_0 class_14640e550
struct class_14640e550;

extern const uint8_t g_14640e550[];

int8_t sub_143477ce0(struct s_143477ce0_0 *a1);
void *sub_143477d10(struct s_143477d10_0 *a1, void *a2);
void sub_143477d60(struct class_14640e550 *a1);
int32_t sub_143477d70(struct class_14640e550 *a1, struct s_143477d70_1 *a2);
int32_t sub_143477dd0(struct class_14640e550 *a1, struct s_143477dd0_1 *a2);
int32_t sub_143477fc0(struct class_14640e550 *a1, struct s_143477fc0_1 *a2);
void sub_1434780b0(struct s_1434780b0_0 *a1, void *a2, uint8_t a3);
void sub_143478150(struct class_14640e550 *a1);

#ifdef __cplusplus
}
#endif

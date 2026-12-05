#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dcab20_0 s_1418f8060_0
#define s_143dcb220_0 s_1418f8060_0
#define s_143dcb8f0_0 s_1418f8060_0
#define s_143dcac00_1 s_143dcac00_0
#define s_143dcad60_0 s_143dcab80_0
#define s_143dcb290_0 s_143dcab80_0
#define s_143dcb410_0 s_143dcab80_0
#define s_143dcb9a0_0 s_1400535c0_35
#define s_143dcb9d0_0 s_1400535c0_35
#define s_143dcbbc0_0 s_1400535c0_35

struct s_143dcab80_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[376];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dcab80_0) == 452, "");
struct s_143dcac00_0 {
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
    uint8_t _pad_0x48[376];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dcac00_0) == 452, "");

struct s_1418f8060_0;
struct s_143dcab80_0;
struct s_143dcac00_0;
struct s_143dcac00_0;
struct s_143dcab80_0;
struct s_1418f8060_0;
struct s_143dcab80_0;
struct s_143dcab80_0;
struct s_1418f8060_0;
struct s_1400535c0_35;
struct s_1400535c0_35;
struct s_1400535c0_35;

void sub_143dca6b0(uint32_t a1, uint64_t a2, uint64_t a3);
int32_t sub_143dca6c0(uint32_t a1, uint64_t a2, uint64_t a3);
int32_t sub_143dca720(uint32_t a1, uint8_t a2, void *a3);
int32_t sub_143dca770(uint32_t a1, uint64_t a2, uint64_t a3);
int32_t sub_143dcaac0(uint64_t a1, void *a2, int32_t a3);
void sub_143dcab20(struct s_143dcab20_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_143dcab70(uint64_t a1, uint32_t a2, uint64_t a3);
int8_t sub_143dcab80(struct s_143dcab80_0 *a1, uint64_t a2);
int8_t sub_143dcac00(struct s_143dcac00_0 *a1, struct s_143dcac00_1 *a2);
int8_t sub_143dcac60(uint32_t a1, uint64_t a2, void *a3);
int8_t sub_143dcad60(struct s_143dcad60_0 *a1, void *a2);
void sub_143dcade0(uint32_t a1, uint64_t a2, uint128_t a3);
int32_t sub_143dcadf0(uint32_t a1, uint64_t a2, uint128_t a3);
int32_t sub_143dcae70(uint32_t a1, uint8_t a2, void *a3);
int32_t sub_143dcaec0(uint32_t a1, uint64_t a2, uint128_t a3);
void sub_143dcb220(struct s_143dcb220_0 *a1, uint64_t a2, double a3);
int8_t sub_143dcb270(double a1, uint32_t a2, double a3);
int8_t sub_143dcb290(struct s_143dcb290_0 *a1, double a2);
int8_t sub_143dcb310(uint32_t a1, uint64_t a2, void *a3);
int8_t sub_143dcb410(struct s_143dcb410_0 *a1, void *a2);
void sub_143dcb490(uint32_t a1, uint64_t a2, void *a3);
int32_t sub_143dcb4a0(uint32_t a1, uint64_t a2, void *a3);
int32_t sub_143dcb550(uint32_t a1, uint8_t a2, void *a3);
int32_t sub_143dcb5a0(uint32_t a1, uint64_t a2, void *a3);
void sub_143dcb8f0(struct s_143dcb8f0_0 *a1, uint64_t a2, void *a3);
int8_t sub_143dcb9a0(struct s_143dcb9a0_0 *a1, void *a2);
int8_t sub_143dcb9d0(struct s_143dcb9d0_0 *a1, void *a2);
int8_t sub_143dcbac0(uint32_t a1, uint64_t a2, void *a3);
int8_t sub_143dcbbc0(struct s_143dcbbc0_0 *a1, void *a2);
void *sub_143dcbc40(void *a1, void *a2);
int32_t sub_143dcbc70(uint32_t a1, uint8_t a2, void *a3);
int32_t sub_143dcbc80(uint32_t a1, uint8_t a2, void *a3);
int32_t sub_143dcbc90(uint32_t a1, uint8_t a2, void *a3);

#ifdef __cplusplus
}
#endif

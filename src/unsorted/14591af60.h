#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14591b050_0 s_14022c350_32
#define s_14591b240_0 s_1403c72a0_45

struct s_14591b160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591b160_0) == 36, "");

struct s_14022c350_32;
struct s_14591b160_0;
struct s_1403c72a0_45;

extern uint32_t g_14ab76110;
extern v256_t g_14ab76134;
extern uint8_t g_14ab765a8;
extern uint64_t g_14ab765d0;
extern v128_t g_14ab765e8;
extern uint64_t g_14ab76608;
extern uint64_t g_14ab76640;
extern v128_t g_14ab76658;
extern uint64_t g_14ab76678;
extern v128_t g_14ab76699;
extern v128_t g_14ab766c8;
extern v128_t g_14ab76718;
extern v128_t g_14ab76749;
extern uint8_t g_14ab76777;

void sub_14591af60(void);
void sub_14591b000(void);
struct s_14591b050_0 *sub_14591b050(struct s_14591b050_0 *a1);
void sub_14591b0b0(void);
int32_t sub_14591b160(struct s_14591b160_0 *a1);
uint128_t sub_14591b180(void);
uint128_t sub_14591b240(struct s_14591b240_0 *a1);

#ifdef __cplusplus
}
#endif

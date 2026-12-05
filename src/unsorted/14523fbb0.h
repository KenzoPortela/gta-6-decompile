#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523ff80_32 s_1400016d0_33
#define s_14523ff80_34 s_1400016d0_33
#define s_14523fbb0_0 s_140073c90_0
#define s_14523fea0_0 s_140073c90_0
#define s_14523ff10_0 s_140073c90_0
#define s_14523ff80_0 s_140073c90_0
#define s_145240110_0 s_140073c90_0
#define s_14523ff10_33 s_140073c90_33
#define s_14523fbb0_33 s_14002dec0_2
#define s_14523fbb0_34 s_140378240_35
#define s_14523fbb0_35 s_14003d350_38
#define s_14523fbb0_36 s_140001440_32
#define s_14523ff10_32 s_140001440_32
#define s_14523ff10_35 s_1400b2080_32
#define s_14523ff80_33 s_142557530_32
#define s_145240110_32 s_140231120_104

struct s_14523fbb0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523fbb0_32) == 232, "");
struct s_14523ff10_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523ff10_34) == 24, "");

struct s_140073c90_0;
struct s_140073c90_0;
struct s_140073c90_0;
struct s_140073c90_0;
struct s_140073c90_0;

void sub_14523fbb0(struct s_14523fbb0_0 *a1);
int8_t sub_14523fe50(uint64_t a1);
int8_t sub_14523fe70(void);
void sub_14523fea0(struct s_14523fea0_0 *a1, uint64_t a2);
void sub_14523ff10(struct s_14523ff10_0 *a1);
uint64_t sub_14523ff80(struct s_14523ff80_0 *a1);
int8_t sub_145240110(struct s_145240110_0 *a1);

#ifdef __cplusplus
}
#endif

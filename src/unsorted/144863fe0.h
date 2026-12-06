#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144863fe0_0 s_140007210_32
#define s_144864030_0 s_140007210_32
#define s_144864030_1 s_14003d350_38
#define s_144864030_32 s_1400019e0_34
#define s_1448640a0_16 s_140036d30_32
#define s_1448640c0_0 s_140007210_32
#define s_144864120_0 s_140007210_32
#define s_144864120_32 s_140002320_36
#define s_1448641b0_16 s_140036d30_32

struct s_1448640a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448640a0_0) == 16, "");
struct s_1448641b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448641b0_0) == 16, "");

struct s_140007210_32;
struct s_140007210_32;
struct s_14003d350_38;
struct s_1448640a0_0;
struct s_140036d30_32;
struct s_140007210_32;
struct s_140007210_32;
struct s_1448641b0_0;
struct s_140036d30_32;

extern uint32_t g_146d82740;
extern uint8_t g_149e70cf0[];
extern uint8_t g_149e70d00[];

void sub_144863fe0(struct s_144863fe0_0 *a1, void *a2);
void sub_144864030(struct s_144864030_0 *a1, struct s_144864030_1 *a2);
struct s_1448640a0_16 *sub_1448640a0(struct s_1448640a0_0 *a1);
void sub_1448640c0(struct s_1448640c0_0 *a1, void *a2);
void sub_144864120(struct s_144864120_0 *a1, uint64_t a2);
struct s_1448641b0_16 *sub_1448641b0(struct s_1448641b0_0 *a1);
void sub_1448641d0(uint64_t a1, uint32_t a2, uint32_t a3);
void sub_1448641f0(uint64_t a1, uint32_t a2, float a3);

#ifdef __cplusplus
}
#endif

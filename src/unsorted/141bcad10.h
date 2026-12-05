#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bcaf80_1 s_1400016d0_33
#define s_141bcad10_34 s_14093b2f0_0
#define s_141bcaf80_2 s_14093b2f0_0
#define s_141bcad10_32 s_1400be110_1
#define s_141bcad10_33 s_1418da210_0
#define s_141bcae80_0 s_141bcad10_33
#define s_141bcad10_35 s_14005d3e0_41
#define s_141bcad10_36 s_1401bc110_34
#define s_1400be080_0 s_1400016d0_33

struct s_141bcaf80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t f0x82_8;
    uint8_t f0x83_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bcaf80_0) == 132, "");

struct s_1400016d0_33;
struct s_1418da210_0;
struct s_141bcaf80_0;
struct s_1400016d0_33;
struct s_14093b2f0_0;

extern uint64_t g_14ab1a460;
extern uint32_t g_14ab1a484;
extern uint64_t g_14ab1a488;

void sub_141bcad10(struct s_1400be080_0 *a1, uint32_t a2);
void *sub_141bcae50(uint32_t a1);
void *sub_141bcae80(struct s_141bcae80_0 *a1);
uint64_t sub_141bcaf80(struct s_141bcaf80_0 *a1, struct s_141bcaf80_1 *a2, struct s_141bcaf80_2 *a3);
void sub_141bcb220(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif

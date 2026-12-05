#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da4a20_0 s_1400016d0_33
#define s_144da4a60_34 s_140007c20_0
#define s_144da4a60_35 s_140007c20_0
#define s_144da4a60_0 s_14002cd70_0
#define s_144da4a60_33 s_14002cd70_0
#define s_144da4a60_32 s_14002cd70_38
#define s_144da45d0_32 s_14010e250_0
#define s_144da45d0_33 s_1400f1480_32
#define s_144da45d0_34 s_140574d80_33
#define s_144da45d0_35 s_14040ca90_36

struct s_144da45d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da45d0_0) == 56, "");
struct s_144da4ae0_32 {
    uint8_t _pad_0x0[1696];
    uint64_t f0x6a0_64;
    uint8_t _pad_0x6a8[86];
    uint8_t f0x6fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da4ae0_32) == 1791, "");

struct s_144da45d0_0;
struct s_1400016d0_33;
struct s_14002cd70_0;

extern uint64_t g_149e39c00;

int32_t sub_144da45d0(struct s_144da45d0_0 *a1);
uint64_t sub_144da4a20(struct s_144da4a20_0 *a1);
void *sub_144da4a60(struct s_144da4a60_0 *a1);
int8_t sub_144da4ae0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

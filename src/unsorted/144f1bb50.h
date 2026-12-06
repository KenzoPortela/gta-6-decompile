#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1c310_0 s_14096bda0_0
#define s_144f1bb60_0 s_140bb1480_0
#define s_144f1bdd0_0 s_140bb1480_0
#define s_144f1bf60_0 s_140bb1480_0
#define s_144f1bb60_32 s_140bb1480_32
#define s_144f1bdd0_32 s_140bb1480_32
#define s_144f1bf60_16 s_140bb1480_32
#define s_144f1bdd0_33 s_14006bc20_32
#define s_144f1bdd0_35 s_140564150_39
#define s_144f1bf10_32 s_144edb7b0_32
#define s_144f1bf60_32 s_1405aa050_34
#define s_144f1c370_0 s_140001550_33
#define s_144f1c4a0_0 s_140008a30_3

struct s_144f1bdd0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f1bdd0_34) == 84, "");

struct s_140bb1480_0;
struct s_140bb1480_0;
struct s_140bb1480_0;
struct s_14096bda0_0;
struct s_140001550_33;
struct s_140008a30_3;

void sub_144f1bb50(void *a1);
void sub_144f1bb60(struct s_144f1bb60_0 *a1);
int8_t sub_144f1bda0(float a1);
int8_t sub_144f1bdb0(uint128_t a1);
int8_t sub_144f1bdd0(struct s_144f1bdd0_0 *a1);
void *sub_144f1bf10(uint32_t a1);
void sub_144f1bf60(struct s_144f1bf60_0 *a1, uint128_t a2);
void sub_144f1c300(struct s_144f1c310_0 *a1);
void sub_144f1c310(struct s_144f1c310_0 *a1, void *a2);
void sub_144f1c370(struct s_144f1c370_0 *a1, uint128_t a2, void *a3, void *a4);
void sub_144f1c4a0(struct s_144f1c4a0_0 *a1, float a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif

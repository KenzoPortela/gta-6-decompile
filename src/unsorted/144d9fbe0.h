#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d9ff70_0 s_140004c80_0
#define s_144da0030_0 s_140004c80_0
#define s_144da03c0_0 s_140004c80_0
#define s_144da0460_0 s_140004c80_0
#define s_144d9ff70_32 s_1400f5200_32
#define s_144da0190_0 s_1400f5200_32
#define s_144da0ca0_0 s_1400f5200_32
#define s_144d9fbe0_0 s_140014c60_34
#define s_144d9fc10_2 s_140188910_0
#define s_144d9fcb0_32 s_14003eee0_32
#define s_144da0490_0 s_140001550_33
#define s_144da0750_32 s_140003ab0_36
#define s_144da09d0_2 s_1400095e0_32
#define s_144da0d30_0 s_14005d3e0_42

struct s_144d9fc40_3 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9fc40_3) == 80, "");

struct s_140014c60_34;
struct s_140188910_0;
struct s_144d9fc40_3;
struct s_140004c80_0;
struct s_140004c80_0;
struct s_1400f5200_32;
struct s_140004c80_0;
struct s_140004c80_0;
struct s_140001550_33;
struct s_1400095e0_32;
struct s_1400f5200_32;
struct s_14005d3e0_42;

extern uint64_t g_14764e918;
extern uint8_t g_14764e980[];

void sub_144d9fbe0(struct s_144d9fbe0_0 *a1);
void sub_144d9fc10(uint32_t a1, uint64_t a2, struct s_144d9fc10_2 *a3, void *a4, uint64_t a5);
void sub_144d9fc40(uint64_t a1, void *a2, uint32_t a3, struct s_144d9fc40_3 *a4, uint64_t a5);
void sub_144d9fcb0(uint32_t a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9);
void sub_144d9ff60(uint128_t a1);
uint128_t sub_144d9ff70(struct s_144d9ff70_0 *a1, uint128_t a2);
uint128_t sub_144da0030(struct s_144da0030_0 *a1, uint128_t a2);
float sub_144da0100(void *a1, void *a2, void *a3);
float sub_144da0150(uint128_t a1);
float sub_144da0190(struct s_144da0190_0 *a1, uint128_t a2);
float sub_144da03c0(struct s_144da03c0_0 *a1, float a2);
float sub_144da0460(struct s_144da0460_0 *a1, uint128_t a2);
float sub_144da0490(struct s_144da0490_0 *a1, void *a2, void *a3);
float sub_144da06c0(float a1, float a2, uint128_t a3);
void sub_144da0750(uint32_t a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
int32_t sub_144da09d0(uint32_t a1, void *a2, struct s_144da09d0_2 *a3, void *a4);
float sub_144da0ca0(struct s_144da0ca0_0 *a1, uint128_t a2);
int32_t sub_144da0d30(struct s_144da0d30_0 *a1, float a2);
float sub_144da0d60(uint128_t a1, float a2, float a3);

#ifdef __cplusplus
}
#endif

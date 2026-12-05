#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144daa8a0_0 s_1409f8970_34
#define s_144daa8a0_34 s_140006000_32
#define s_144daa8a0_35 s_144da6750_35
#define s_144daa8a0_36 s_144da6750_35
#define s_144daac40_0 s_142322c80_0
#define s_144daae90_2 s_140005a50_0
#define s_144daafc0_32 s_1403d0e50_32
#define s_144dab040_0 s_140006c10_32

struct s_144daa8a0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144daa8a0_2) == 68, "");
struct s_144daa8a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144daa8a0_32) == 40, "");
struct s_144daa8a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144daa8a0_33) == 16, "");
#define s_144dab040_32 class_14618dfd0

struct s_1409f8970_34;
struct s_144daa8a0_2;
struct s_142322c80_0;
struct s_140005a50_0;
struct s_140006c10_32;

extern uint8_t g_148fc3178[];
extern uint8_t g_148fc3188[];

int32_t sub_144daa8a0(struct s_144daa8a0_0 *a1, uint32_t a2, struct s_144daa8a0_2 *a3);
int16_t sub_144daac00(void *a1, uint16_t a2, void *a3);
int16_t sub_144daac10(void *a1, uint16_t a2, void *a3);
int8_t sub_144daac40(struct s_144daac40_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
int32_t sub_144daace0(float a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5);
uint128_t sub_144daadb0(void *a1, uint32_t a2, void *a3, uint8_t a4);
void sub_144daade0(void *a1, uint32_t a2, uint8_t a3, void *a4);
void sub_144daae10(uint32_t a1, uint8_t a2, void *a3, void *a4);
int32_t sub_144daae70(void *a1, void *a2, uint32_t a3);
void sub_144daae90(void *a1, uint32_t a2, struct s_144daae90_2 *a3, uint8_t a4);
void sub_144daaf20(uint32_t a1, void *a2, uint8_t a3, void *a4);
void sub_144daaf60(uint32_t a1, uint8_t a2, void *a3, void *a4);
void *sub_144daafc0(int32_t a1);
void sub_144daafe0(void *a1, uint32_t a2, void *a3);
int32_t sub_144dab000(void *a1, uint32_t a2, void *a3);
void sub_144dab040(struct s_144dab040_0 *a1, uint32_t a2);
uint128_t sub_144dab140(void *a1, uint32_t a2, void *a3, uint8_t a4);
void sub_144dab170(void *a1, uint32_t a2, uint8_t a3, void *a4);
void sub_144dab1a0(void *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5);
void sub_144dab200(uint32_t a1, void *a2, uint8_t a3, void *a4);
void sub_144dab240(uint32_t a1, uint8_t a2, void *a3, void *a4);
void sub_144dab2a0(void *a1, uint32_t a2, void *a3);
void sub_144dab2d0(void *a1, uint32_t a2, void *a3);
void sub_144dab320(uint32_t a1, uint8_t a2, void *a3, void *a4);
void sub_144dab380(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

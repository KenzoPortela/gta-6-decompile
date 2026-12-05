#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416512f0_0 s_1403484f0_0
#define s_1416512f0_1 s_1405cb370_0
#define s_1416512f0_34 s_140852bc0_33
#define s_1416512f0_32 s_140007210_32
#define s_1416512f0_33 s_140052c00_37
#define s_1416518d0_0 s_140103c40_33
#define s_141652390_2 s_1401ec2b0_35
#define s_141652390_3 s_14000c2f0_34
#define s_141652390_32 s_140001550_32
#define s_141652390_33 s_140003a10_33
#define s_141652390_34 s_1400095a0_32
#define s_141652390_37 s_140039400_35
#define s_141652390_38 s_1400095a0_32

struct s_141652390_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652390_35) == 16, "");
struct s_141652390_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141652390_36) == 40, "");

struct s_1403484f0_0;
struct s_1405cb370_0;
struct s_140103c40_33;
struct s_1401ec2b0_35;
struct s_14000c2f0_34;

extern uint8_t g_147ec8424;

uint64_t sub_1416512f0(struct s_1416512f0_0 *a1, struct s_1416512f0_1 *a2, float a3);
uint128_t sub_1416518d0(struct s_1416518d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9);
uint128_t sub_141652030(void *a1, void *a2, void *a3, float a4);
int8_t sub_141652390(void *a1, void *a2, struct s_141652390_2 *a3, struct s_141652390_3 *a4);

#ifdef __cplusplus
}
#endif

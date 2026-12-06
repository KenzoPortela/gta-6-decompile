#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142282cb0_32 s_141fa8910_0
#define s_142282d20_2 s_14114fe10_3
#define s_142282d20_32 s_140001550_32
#define s_142282d20_33 s_140001550_33
#define s_142282d20_34 s_140019090_34
#define s_142283000_32 s_140014c20_0

struct s_142282cb0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142282cb0_0) == 17, "");
struct s_142283100_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142283100_0) == 64, "");
#define s_142282d20_1 class_1462e68f0
#define s_142282d20_35 class_1463e5de0

struct s_142282cb0_0;
#define s_142282d20_1 class_1462e68f0
struct class_1462e68f0;
struct s_14114fe10_3;
struct s_142283100_0;

extern uint8_t g_147455e44;
extern uint32_t g_147455e48;

uint64_t sub_142282c30(uint16_t a1, uint64_t a2);
int32_t sub_142282cb0(struct s_142282cb0_0 *a1);
uint128_t sub_142282d20(uint64_t a1, struct s_142282d20_1 *a2, struct s_142282d20_2 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11);
int8_t sub_142283000(uint32_t a1, void *a2, uint32_t a3);
float sub_142283100(struct s_142283100_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

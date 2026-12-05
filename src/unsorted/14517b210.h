#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14517b210_32 s_140001550_32
#define s_14517b210_33 s_140003ab0_36
#define s_14517b210_34 s_140003a10_33
#define s_14517b210_35 s_1400f12f0_0
#define s_14517b680_32 s_1400019e0_34

struct s_14517b210_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1196];
    uint32_t f0x4bc_32;
    uint8_t _pad_0x4c0[12];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14517b210_0) == 1232, "");

struct s_14517b210_0;

extern const uint8_t g_146546340[];
extern uint64_t g_14ab77658;

void sub_14517b210(struct s_14517b210_0 *a1);
int8_t sub_14517b680(void *a1);
uint128_t sub_14517b720(void *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a4ce0_0 s_140d95680_0
#define s_1413a4ce0_32 s_1400fb700_33
#define s_1413a4ce0_33 s_1400fb700_33
#define s_1413a4e20_32 s_140001550_32
#define s_1413a4e20_33 s_1400095e0_32
#define s_1413a4e20_34 s_140003a10_33

struct s_1413a4e20_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[38];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a4e20_1) == 74, "");

struct s_140d95680_0;
struct s_1413a4e20_1;

extern uint32_t g_14a922bf8;
extern uint64_t g_14a922c00;
extern uint8_t g_14a922dc8[];
extern uint32_t g_14a922dcc;
extern uint8_t g_14a922dd0[];
extern uint64_t g_14a922dd8;

void sub_1413a4c00(uint64_t a1);
int8_t sub_1413a4ce0(struct s_1413a4ce0_0 *a1);
void sub_1413a4e20(uint64_t a1, struct s_1413a4e20_1 *a2);

#ifdef __cplusplus
}
#endif

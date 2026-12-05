#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424294b0_0 s_1408ea700_0
#define s_1424294b0_32 s_140003340_34
#define s_1424294b0_33 s_14003bf10_33
#define s_1424294b0_36 s_140007210_32
#define s_142429670_0 s_140001550_33
#define s_142429670_32 s_140becc00_33
#define s_1424296c0_1 s_14003d350_38
#define s_1424296c0_32 s_1400019e0_34

struct s_1424294b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424294b0_35) == 24, "");
struct s_1424296c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[460];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[1];
    uint8_t f0x1d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424296c0_0) == 474, "");
#define s_1424294b0_34 class_146628a10

struct s_1408ea700_0;
struct s_140001550_33;
struct s_1424296c0_0;
struct s_14003d350_38;

extern uint64_t g_1475a47a0;

uint64_t sub_1424294b0(struct s_1424294b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int32_t sub_142429670(struct s_142429670_0 *a1);
void sub_1424296c0(struct s_1424296c0_0 *a1, struct s_1424296c0_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d3140_0 s_140123730_33
#define s_1459d3140_1 s_140040120_33

struct s_1459d2ff0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[132];
    uint32_t f0x90_32;
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d2ff0_0) == 149, "");
struct s_1459d3040_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d3040_32) == 168, "");
struct s_1459d3250_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[156];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d3250_32) == 168, "");

struct s_1459d2ff0_0;
struct s_140123730_33;
struct s_140040120_33;

extern uint8_t g_149ab81a9;
extern uint8_t g_149ab81aa;
extern uint8_t g_149ab81ab;
extern uint8_t g_149ab81ac;
extern uint8_t g_149ab81ad;
extern uint8_t g_149ab81ae;
extern uint8_t g_149ab81af;
extern uint8_t g_149ab81b0[];
extern uint8_t g_149ab81b1;
extern uint8_t g_149ab81b2;

void sub_1459d2c30(void);
struct s_1459d2ff0_0 *sub_1459d2ff0(struct s_1459d2ff0_0 *a1);
void sub_1459d3040(void *a1, struct s_1459d3140_1 *a2);
void sub_1459d3140(struct s_1459d3140_0 *a1, struct s_1459d3140_1 *a2);
void sub_1459d31e0(void);
void sub_1459d3250(uint32_t a1);

#ifdef __cplusplus
}
#endif

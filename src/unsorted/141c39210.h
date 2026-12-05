#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c39210_36 s_1400016d0_33
#define s_141c39210_0 s_1400f9670_36
#define s_141c39210_32 s_140001550_32
#define s_141c39210_33 s_140003a10_33
#define s_141c39210_34 s_14000bb80_33
#define s_141c39210_35 s_140077fc0_33
#define s_141c39210_37 s_140003a10_33
#define s_141c39210_38 s_14000bb80_33
#define s_141c39210_39 s_1401b6170_1
#define s_141c39500_32 s_1401338a0_32

struct s_141c39210_40 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[152];
    uint64_t f0x168_64;
    uint16_t f0x170_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c39210_40) == 370, "");
struct s_141c39590_0 {
    uint8_t _pad_0x0[11968];
    uint32_t f0x2ec0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c39590_0) == 11972, "");

struct s_1400f9670_36;
struct s_141c39590_0;

extern uint8_t g_147efbe68;

void *sub_141c39210(struct s_141c39210_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_141c39500(void *a1);
void sub_141c39590(struct s_141c39590_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a401c0_32 s_140003c30_33
#define s_141a40250_32 s_140003c30_33
#define s_141a402e0_32 s_140014c60_34
#define s_141a40370_32 s_140057970_32
#define s_141a40370_33 s_140057970_32

struct s_141a400f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[15];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[264];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a400f0_32) == 324, "");

extern uint64_t g_149dd6f58;
extern uint64_t g_149dd6f98;
extern uint64_t g_149dd6fd8;
extern uint64_t g_149dd7018;
extern uint64_t g_149dd7058;
extern uint64_t g_149dd7098;
extern uint64_t g_149dd70d8;
extern uint64_t g_149dd7118;

uint64_t sub_141a400f0(void *a1);
int8_t sub_141a401c0(uint32_t a1);
void sub_141a40250(uint32_t a1, uint8_t a2);
void sub_141a402e0(uint32_t a1, uint64_t a2);
void sub_141a40370(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

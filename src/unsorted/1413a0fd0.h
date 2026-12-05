#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a0fd0_32 s_140001550_32
#define s_1413a0fd0_33 s_1402aa5c0_1
#define s_1413a0fd0_34 s_140003a10_33
#define s_1413a0fd0_35 s_1400313f0_36

struct s_1413a1080_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1080_32) == 16, "");
struct s_1413a1080_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a1080_33) == 16, "");

extern uint64_t g_149588bf0;
extern uint8_t g_149588c20[];
extern uint32_t g_149588c28;
extern uint32_t g_149588c30;
extern uint8_t g_149588c37;

void sub_1413a0fd0(uint8_t a1, uint32_t a2);
void *sub_1413a1080(void *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d81a70_0 s_1402249b0_0
#define s_141d81a70_1 s_1400763f0_34
#define s_141d81a70_32 s_14000b5b0_33
#define s_141d81a70_35 s_140001440_34

struct s_141d81a70_34 {
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[10];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[21];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d81a70_34) == 144, "");
#define s_141d81a70_33 class_14631ebf0

struct class_1461d8910;
struct s_1400763f0_34;

extern uint8_t g_149e71c10[];
extern uint32_t g_149e71c18;
extern uint64_t g_149e71c20;

void sub_141d81a70(struct class_1461d8910 *a1, struct s_141d81a70_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bbc90_0 {
    uint8_t _pad_0x0[127];
    uint8_t f0x7f_8;
    uint8_t _pad_0x80[712];
    uint16_t f0x348_16;
    uint16_t f0x34a_16;
    uint8_t _pad_0x34c[21];
    uint8_t f0x361_8;
    uint8_t _pad_0x362[2];
    uint8_t f0x364_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bbc90_0) == 869, "");

struct s_1455bbc90_0;

extern uint32_t g_146add8e8;
extern uint32_t g_146add8ec;
extern uint32_t g_1488cd904;
extern uint32_t g_1498e6b84;

uint64_t sub_1455bbc90(struct s_1455bbc90_0 *a1, void *a2, void *a3, float a4, uint8_t a5);

#ifdef __cplusplus
}
#endif

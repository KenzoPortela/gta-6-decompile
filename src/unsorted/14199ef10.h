#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199ef20_0 s_140060330_0

struct s_14199ef20_1 {
    uint8_t _pad_0x0[256];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[263];
    uint64_t f0x208_64;
    uint8_t _pad_0x210[4];
    uint8_t f0x214_8;
    uint8_t _pad_0x215[51];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint8_t f0x250_8;
    uint8_t _pad_0x251[71];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199ef20_1) == 672, "");

struct s_140060330_0;
struct s_14199ef20_1;

extern uint64_t g_149dc6e28;

int8_t sub_14199ef10(struct s_14199ef20_0 *a1, struct s_14199ef20_1 *a2);
int8_t sub_14199ef20(struct s_14199ef20_0 *a1, struct s_14199ef20_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif

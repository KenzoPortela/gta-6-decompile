#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157ef20_32 s_140055dd0_32
#define s_1443b21c0_0 s_141ac8f10_0

struct s_14157ef20_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157ef20_1) == 29, "");

struct s_14157ef20_1;
struct s_141ac8f10_0;

extern uint64_t g_14759a330;

uint64_t sub_14157ef10(struct s_14157ef20_1 *a1);
void *sub_14157ef20(struct s_1443b21c0_0 *a1, struct s_14157ef20_1 *a2);

#ifdef __cplusplus
}
#endif

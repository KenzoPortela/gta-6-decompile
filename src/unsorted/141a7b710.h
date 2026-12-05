#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a7b720_32 s_140040120_33
#define s_141a7b720_34 s_1400019e0_34
#define s_141a7b720_35 s_14000b5b0_33
#define s_141a7b720_36 s_1406e2800_32
#define s_141a7b720_37 s_140040120_33
#define s_141a7b720_38 s_141a7b720_33

struct s_141a7b720_33 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[2];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7b720_33) == 114, "");

struct class_1462e68f0;

extern uint32_t g_149eddcd0;
extern uint64_t g_149eddcd8;
extern uint32_t g_149eddd58;
extern uint32_t g_149eddd5c;
extern uint64_t g_149eddd60;

void sub_141a7b710(struct class_1462e68f0 *a1);
void sub_141a7b720(struct class_1462e68f0 *a1);
void *sub_141a7ba50(uint64_t a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141659f50_0 s_141102a50_0
#define s_141659ec0_32 s_1401616d0_32
#define s_141659f50_32 s_140001440_34
#define s_141659f50_33 s_140001440_32
#define s_141659f50_34 s_140086070_32

struct s_141659f30_0 {
    uint8_t _pad_0x0[2820];
    uint8_t f0xb04_8;
    uint8_t f0xb05_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141659f30_0) == 2822, "");

struct s_141659f30_0;
struct s_141102a50_0;

extern uint8_t g_149265329;

void sub_141659ec0(void);
void sub_141659f30(struct s_141659f30_0 *a1);
void sub_141659f50(struct s_141659f50_0 *a1);

#ifdef __cplusplus
}
#endif

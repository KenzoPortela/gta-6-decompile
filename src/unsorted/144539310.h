#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445393e0_32 s_140001830_35
#define s_144539440_32 s_1408bffc0_41
#define s_144539470_33 s_140001440_32
#define s_144539470_34 s_140001440_32
#define s_144539470_35 s_140001440_32
#define s_1445396a0_32 s_14002dec0_36

struct s_144539440_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[6];
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144539440_16) == 32, "");
#define s_144539310_32 class_1465fb480
#define s_144539470_32 class_1465fb480
#define s_144539470_0 class_14662eb10

struct class_14662eb10;
struct s_144539440_16;

extern uint32_t g_14aaf30b0;
extern uint32_t g_14aaf30b4;

void *class_14662eb10__vf7(uint64_t a1, void *a2);
uint64_t class_14662eb10__vf8(void);
void sub_144539470(struct class_14662eb10 *a1);
void sub_1445396a0(uint32_t a1);
uint64_t sub_1445396f0(void *a1);

#ifdef __cplusplus
}
#endif

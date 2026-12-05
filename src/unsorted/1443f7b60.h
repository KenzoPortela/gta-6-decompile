#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443f7b60_32 s_140001440_32
#define s_1443f7b60_34 s_142fa7810_33
#define s_1443f7bd0_32 s_1400262f0_0
#define s_1443f7bd0_34 s_1400b7600_35
#define s_142eb75f0_0 s_1404dd080_0

struct s_1443f7b60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f7b60_33) == 24, "");
struct s_1443f7bd0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f7bd0_33) == 64, "");
#define s_1443f7bd0_1 class_1466192d0

struct class_14659e650;
struct class_1466192d0;
struct s_14004dc20_0;
struct s_1404dd080_0;

extern uint64_t g_146d1a968;

struct class_14659e650 *class_1466192d0__vf10(void);
void sub_1443f7bd0(struct s_142eb75f0_0 *a1, struct class_1466192d0 *a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199e170_0 s_1400016d0_33
#define s_14199e170_32 s_140001440_32
#define s_14199e170_33 s_140050480_35
#define s_14199e170_34 s_14004a9e0_33
#define s_14199e170_36 s_140003340_34
#define s_14199e170_37 s_140014c20_0
#define s_14195f6c0_0 s_1409c9040_0

struct s_14199e170_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[80];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e170_35) == 108, "");

struct class_1461d94a0;
struct s_1409c9040_0;
struct s_1400016d0_33;

uint64_t sub_14199e130(struct s_14195f6c0_0 *a1, uint32_t a2);
uint64_t sub_14199e170(struct s_14199e170_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

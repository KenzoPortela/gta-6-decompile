#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144690d20_32 s_1400016d0_33
#define s_144690d20_0 s_140439100_0
#define s_144690d20_34 s_140335de0_33
#define s_144690d20_35 s_140068730_0

struct s_144690d20_33 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144690d20_33) == 6288, "");

struct class_14665a4f0;

extern uint32_t g_14a950788;
extern uint32_t g_14a95078c;

int32_t sub_144690d20(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif

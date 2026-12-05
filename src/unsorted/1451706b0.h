#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451706b0_1 s_1400016d0_33
#define s_1451706b0_32 s_140068c00_37
#define s_1451708c0_32 s_140001550_32
#define s_1451708c0_33 s_140003a10_33
#define s_1451708c0_34 s_14001a000_35
#define s_1451708c0_35 s_140003a10_33
#define s_145170960_32 s_140001550_32
#define s_145170960_33 s_14002eb40_45
#define s_145170960_34 s_140054df0_33

struct s_145170960_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145170960_35) == 32, "");

struct class_14646dd30;
struct s_1400016d0_33;

extern uint64_t g_14ab50938;
extern uint64_t g_14ab50940;
extern uint64_t g_14ab50948;
extern uint64_t g_14ab50958;
extern uint64_t g_14ab50960;
extern uint64_t g_14ab50968;
extern uint64_t g_14ab50978;
extern uint64_t g_14ab50980;
extern uint64_t g_14ab50988;

void sub_1451708c0(void);
int32_t sub_145170960(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif

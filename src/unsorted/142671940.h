#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142671960_32 s_140003340_34
#define s_142671960_35 s_14047ed60_36
#define s_142671ba0_32 s_140005a50_0
#define s_142671ba0_33 s_140001440_32
#define s_142671ba0_34 s_1400b2cf0_36
#define s_142671ba0_36 s_140014c20_0

struct s_142671960_34 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142671960_34) == 104, "");
struct s_142671960_36 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142671960_36) == 104, "");
struct s_142671ba0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142671ba0_35) == 32, "");
#define s_142671960_0 class_1462e6510
#define s_142671960_33 class_14651f590

#define s_142671960_0 class_1462e6510
struct class_1462e6510;

extern uint8_t g_1468fdcd0;

int8_t sub_142671940(void);
__regs_t sub_142671960(struct s_142671960_0 *a1);
int8_t sub_142671b70(uint32_t a1);
void sub_142671ba0(void);
int8_t sub_142671d70(void);

#ifdef __cplusplus
}
#endif

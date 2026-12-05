#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ab2350_0 s_1400016d0_33
#define s_142ab2710_1 s_1400016d0_33
#define s_142ab2710_35 s_1400016d0_33
#define s_142ab2ba0_1 s_1400016d0_33
#define s_142ab2300_2 s_1402811f0_34
#define s_142ab2350_32 s_140001440_32
#define s_142ab2710_0 s_1403785b0_1
#define s_142ab2e60_0 s_142ab2710_0
#define s_142ab2710_32 s_140001440_32
#define s_142ab2710_33 s_14005bce0_43
#define s_142ab2710_34 s_1400019e0_34
#define s_142ab2e60_32 s_14005bce0_43
#define s_142ab2e60_33 s_140936c70_35

struct s_142ab2e60_34 {
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ab2e60_34) == 516, "");

struct s_1402811f0_34;
struct s_1400016d0_33;
struct s_1403785b0_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403785b0_1;

extern uint8_t g_147bd1301[];
extern uint8_t g_147bd133c;
extern uint8_t g_147bd134c;
extern uint8_t g_147bd135c;
extern uint8_t g_147bd136c;
extern uint8_t g_147bd137c;
extern uint8_t g_147bd138c;
extern uint8_t g_147bd139c;
extern uint32_t g_14a94af94;
extern uint32_t g_14a94b274;

void sub_142ab2300(struct s_142ab2710_0 *a1, struct s_142ab2350_0 *a2, struct s_142ab2300_2 *a3);
int8_t sub_142ab2350(struct s_142ab2350_0 *a1);
int8_t sub_142ab23d0(struct s_142ab2ba0_1 *a1, void *a2, uint16_t a3);
void sub_142ab2710(struct s_142ab2710_0 *a1, struct s_142ab2710_1 *a2, uint8_t a3);
void sub_142ab2ba0(void *a1, struct s_142ab2ba0_1 *a2);
uint64_t sub_142ab2c50(void *a1, void *a2);
int8_t sub_142ab2db0(uint32_t a1);
void sub_142ab2e20(struct s_142ab2710_0 *a1, struct s_142ab2350_0 *a2);
uint64_t sub_142ab2e60(struct s_142ab2e60_0 *a1, struct s_142ab2ba0_1 *a2);
int8_t sub_142ab2fa0(uint64_t a1, void *a2, void *a3);
uint64_t sub_142ab3170(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ed8a0_0 s_1400016d0_33
#define s_1414ed4e0_0 s_1414ed020_0
#define s_1414ed020_32 s_140001440_34
#define s_1414ed020_34 s_14004a9e0_33
#define s_1414ed020_35 s_140002320_36
#define s_1414ed020_36 s_140001440_34
#define s_1414ed020_37 s_140154180_32
#define s_1414ed020_38 s_14004a9e0_33
#define s_1414ed020_39 s_140001440_34
#define s_1414ed020_40 s_14004a9e0_33
#define s_1414ed020_41 s_140002320_36
#define s_1414ed460_32 s_140096f50_193
#define s_1414ed4e0_32 s_140001440_34
#define s_1414ed4e0_33 s_140f59490_33
#define s_1414ed5d0_32 s_140096f50_193
#define s_1414ed780_32 s_14004a9e0_33
#define s_1414ed780_33 s_140002320_36
#define s_1414ed780_34 s_140082520_32
#define s_1414ed8a0_1 s_14003d350_38
#define s_1414ed8a0_32 s_14003d350_38
#define s_1414ed8a0_33 s_1400019e0_34
#define s_1414ed8a0_34 s_1400019e0_34

struct s_1414ed020_0 {
    uint8_t _pad_0x0[7320];
    uint32_t f0x1c98_32;
    uint8_t _pad_0x1c9c[3396];
    uint32_t f0x29e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed020_0) == 10724, "");
struct s_1414ed020_33 {
    uint8_t _pad_0x0[2764];
    uint8_t f0xacc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ed020_33) == 2765, "");

struct s_1414ed020_0;
struct s_1414ed020_0;
struct s_1400016d0_33;
struct s_14003d350_38;
#define s_145211700_0 class_1466d26b0
struct class_1466d26b0;

extern uint64_t g_146dd0418;
extern uint32_t g_14a94b4a8;

void sub_1414ed020(struct s_1414ed020_0 *a1);
int32_t sub_1414ed460(void *a1);
int32_t sub_1414ed4e0(struct s_1414ed4e0_0 *a1, uint64_t a2);
int32_t sub_1414ed5d0(void *a1, uint32_t a2);
int32_t sub_1414ed670(struct s_145211700_0 *a1, void *a2, void *a3);
int32_t sub_1414ed780(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_1414ed8a0(struct s_1414ed8a0_0 *a1, struct s_1414ed8a0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

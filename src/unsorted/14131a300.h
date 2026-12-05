#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131a310_32 s_140001550_32
#define s_14131a310_34 s_1400095e0_32
#define s_14131a310_35 s_140001550_33
#define s_14131a310_36 s_140001440_34
#define s_14131a310_38 s_140001440_34
#define s_14131a310_39 s_140001440_34
#define s_14131a310_40 s_140003340_34
#define s_14131a310_42 s_140040480_0
#define s_14131a310_44 s_14006aff0_33
#define s_14131a310_45 s_140040480_0
#define s_14131a310_46 s_140001440_34
#define s_14131a310_47 s_140003340_34
#define s_14131a310_48 s_140057c80_38
#define s_14131a310_50 s_140001550_33
#define s_14131a310_51 s_14003d350_38
#define s_14131a310_52 s_140001440_34
#define s_14131a310_53 s_1400019e0_34
#define s_14131a310_54 s_1404eacc0_0
#define s_14131a310_55 s_140007210_32

struct s_14131a310_33 {
    uint8_t _pad_0x0[2800];
    uint64_t f0xaf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a310_33) == 2808, "");
struct s_14131a310_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a310_37) == 48, "");
struct s_14131a310_41 {
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a310_41) == 172, "");
struct s_14131a310_49 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[167];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131a310_49) == 177, "");
#define s_14131a310_43 class_14646f650

extern uint8_t g_14a226c00[];
extern uint8_t g_14a226cb7[];
extern uint8_t g_14a226d70[];
extern uint8_t g_14a226d80[];
extern uint8_t g_14a226d90[];
extern uint8_t g_14a226da0[];
extern uint8_t g_14a226db0[];
extern uint8_t g_14a226dc4[];
extern uint8_t g_14a226dc8[];
extern uint8_t g_14a226e48[];
extern uint8_t g_14a226e49[];
extern uint8_t g_14a226e4c[];
extern uint8_t g_14a226e54[];
extern uint8_t g_14a226e74[];
extern uint8_t g_14a49c340[];
extern uint32_t g_14a49c344;
extern uint32_t g_14a49c348;
extern uint32_t g_14a49c34c;
extern uint32_t g_14a49c350;

int8_t sub_14131a300(void);
void sub_14131a310(void);

#ifdef __cplusplus
}
#endif

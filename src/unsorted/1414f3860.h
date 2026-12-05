#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f3860_0 s_1411c2f00_0
#define s_1414f39d0_0 s_1411c2f00_0
#define s_1414f3860_32 s_1411c2f00_32
#define s_1414f39d0_33 s_1411c2f00_32
#define s_1414f3860_33 s_140032130_34
#define s_1414f38f0_0 s_140001550_33
#define s_1414f39d0_32 s_140049890_33
#define s_1414f39d0_34 s_140040120_33
#define s_1414f39d0_36 s_140275060_33
#define s_1414f39d0_37 s_140001550_33
#define s_1414f3c90_32 s_140049890_33
#define s_1414f3c90_33 s_1404a1f50_33
#define s_1414f3c90_34 s_140032130_34
#define s_1414f3c90_35 s_140008a30_3

struct s_1414f39d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f39d0_35) == 36, "");
struct s_1414f3c90_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
    uint8_t _pad_0x9a[5];
    uint8_t f0x9f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3c90_0) == 160, "");

struct s_1411c2f00_0;
struct s_140001550_33;
struct s_1411c2f00_0;
struct s_1414f3c90_0;

extern uint32_t g_14900341c;
extern uint64_t g_149003420;
extern uint64_t g_14908f828;
extern uint64_t g_14908f830;

void sub_1414f3860(struct s_1414f3860_0 *a1, uint32_t a2);
void sub_1414f38f0(struct s_1414f38f0_0 *a1, void *a2, void *a3);
void sub_1414f39d0(struct s_1414f39d0_0 *a1, uint32_t a2, uint64_t a3);
int32_t sub_1414f3c90(struct s_1414f3c90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif

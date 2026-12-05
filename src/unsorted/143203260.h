#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143203260_32 s_1400016d0_33
#define s_1432034d0_32 s_1400016d0_33
#define s_143203580_32 s_1400016d0_33
#define s_143204420_32 s_1400016d0_33
#define s_143204c70_32 s_1400016d0_33
#define s_143204fd0_32 s_1400016d0_33
#define s_143203260_0 s_140df7910_0
#define s_1432034d0_0 s_140df7910_0
#define s_143203550_0 s_140df7910_0
#define s_143203580_0 s_140df7910_0
#define s_1432037d0_0 s_140df7910_0
#define s_1432038d0_0 s_140df7910_0
#define s_1432039e0_0 s_140df7910_0
#define s_143203bc0_0 s_140df7910_0
#define s_143203fe0_0 s_140df7910_0
#define s_143204420_0 s_140df7910_0
#define s_1432046a0_0 s_140df7910_0
#define s_1432048f0_0 s_140df7910_0
#define s_143204990_0 s_140df7910_0
#define s_143204ba0_0 s_140df7910_0
#define s_143204c70_0 s_140df7910_0
#define s_143204fd0_0 s_140df7910_0
#define s_143203260_33 s_140082520_32
#define s_143203260_34 s_140001440_34
#define s_143203580_33 s_14016a500_39
#define s_143204990_1 s_1432039e0_1
#define s_143204c70_33 s_14016a500_39
#define s_143204df0_32 s_140003340_34

struct s_1432039e0_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[26];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432039e0_1) == 30, "");

struct s_1404d84a0_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_1432039e0_1;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_1432039e0_1;
struct s_140df7910_0;
struct s_140df7910_0;
struct s_140df7910_0;

extern uint8_t g_14a9ad910[];
extern uint16_t g_14a9ad914;
extern uint8_t g_14a9ad91c[];
extern uint8_t g_14a9ad920[];
extern uint8_t g_14a9ad92c[];
extern uint8_t g_14a9ad930[];

void sub_143203260(struct s_143203260_0 *a1, uint128_t a2, uint128_t a3);
void sub_1432034d0(struct s_1432034d0_0 *a1, uint128_t a2);
void sub_143203550(struct s_143203550_0 *a1);
void sub_143203580(struct s_143203580_0 *a1, uint128_t a2);
uint64_t sub_1432037d0(struct s_1432037d0_0 *a1, float a2);
uint64_t sub_1432038c0(struct s_1404d84a0_0 *a1);
__regs_t sub_1432038d0(struct s_1432038d0_0 *a1, uint16_t a2, float a3);
uint64_t sub_1432039e0(struct s_1432039e0_0 *a1, struct s_1432039e0_1 *a2, uint128_t a3);
int8_t sub_143203bb0(uint8_t a1, uint32_t a2, uint32_t a3);
void sub_143203bc0(struct s_143203bc0_0 *a1, float a2, uint16_t a3);
int8_t sub_143203fd0(uint8_t a1, uint32_t a2, uint32_t a3);
void sub_143203fe0(struct s_143203fe0_0 *a1, float a2, uint16_t a3);
int8_t sub_143204400(uint8_t a1, uint8_t a2, uint16_t a3);
void sub_143204420(struct s_143204420_0 *a1, float a2);
uint128_t sub_1432046a0(struct s_1432046a0_0 *a1, uint64_t a2);
int8_t sub_143204870(uint16_t a1);
int32_t sub_143204890(uint8_t a1, uint64_t a2);
int32_t sub_1432048b0(uint8_t a1, void *a2);
int32_t sub_1432048d0(uint8_t a1, void *a2);
int32_t sub_1432048f0(struct s_1432048f0_0 *a1, uint64_t a2);
int8_t sub_143204950(uint16_t a1);
uint64_t sub_143204970(uint8_t a1, uint8_t a2, uint16_t a3);
uint64_t sub_143204990(struct s_143204990_0 *a1, struct s_143204990_1 *a2, float a3);
uint64_t sub_143204ba0(struct s_143204ba0_0 *a1, float a2);
uint64_t sub_143204c70(struct s_143204c70_0 *a1, float a2);
int8_t sub_143204df0(uint32_t a1, uint128_t a2);
void sub_143204fd0(struct s_143204fd0_0 *a1, uint8_t a2, float a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b9340_0 s_140008d40_0

struct s_1412b9680_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9680_0) == 9, "");
struct s_1412b96b0_0 {
    uint8_t _pad_0x0[1];
    uint16_t f0x1_16;
    uint8_t f0x3_8;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b96b0_0) == 36, "");

struct s_140008d40_0;
struct s_1412b9680_0;
struct s_1412b96b0_0;

extern const uint8_t g_146172fa0[];
extern uint8_t g_1475b1ee8[];
extern uint8_t g_1475b1f08[];
extern uint8_t g_1475b30e8[];
extern uint32_t g_1475b30ec;
extern uint64_t g_1475b30f0;
extern uint32_t g_1475b3118;
extern uint8_t g_1475b311c;
extern uint32_t g_1475b3120;
extern uint64_t g_1475e7428;
extern uint64_t g_1475e7438;

int32_t sub_1412b9300(struct s_1412b9340_0 *a1);
int32_t sub_1412b9340(struct s_1412b9340_0 *a1);
uint128_t sub_1412b9680(struct s_1412b9680_0 *a1);
void sub_1412b96b0(struct s_1412b96b0_0 *a1, uint32_t a2);
void sub_1412b9800(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

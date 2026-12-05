#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143560f20_1 s_14010bb10_0
#define s_143560f20_32 s_140001550_32
#define s_143560f20_33 s_140003a10_33
#define s_143560f20_34 s_14001a000_35
#define s_1455bee20_0 s_140008a30_3

struct s_143560f20_35 {
    uint8_t _pad_0x0[348];
    union { uint32_t f0x15c_32; float f0x15c_f32; };
    uint8_t f0x160_8;
    uint8_t _pad_0x161[44];
    uint8_t f0x18d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143560f20_35) == 398, "");

struct s_14010bb10_0;
struct s_140008a30_3;

extern uint8_t g_14ab49160[];
extern uint8_t g_14ab49164[];
extern uint8_t g_14ab49168[];
extern uint8_t g_14ab4a820[];
extern uint8_t g_14ab4a824[];
extern uint8_t g_14ab4a828[];

float sub_143560f20(struct s_1455bee20_0 *a1, struct s_143560f20_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif

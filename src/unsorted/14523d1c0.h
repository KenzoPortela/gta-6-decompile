#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14523d1c0_32 s_144ff6d50_0
#define s_14523d1c0_33 s_144ff6d50_1
#define s_14523d270_33 s_1403b4800_16

struct s_14523d270_0 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[29456];
    uint8_t f0x7658_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523d270_0) == 30297, "");
struct s_14523d270_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[11];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523d270_32) == 100, "");

struct s_14523d270_0;

extern uint32_t g_1492dcfac;
extern uint32_t g_1492dcfb0;
extern uint32_t g_1492dcfc0;

void sub_14523d1c0(struct s_14523d270_0 *a1);
int32_t sub_14523d270(struct s_14523d270_0 *a1);

#ifdef __cplusplus
}
#endif

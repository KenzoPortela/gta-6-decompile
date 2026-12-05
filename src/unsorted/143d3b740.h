#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3b740_0 s_140a980c0_2
#define s_143d3b740_32 s_140fad9a0_1
#define s_143d3b740_1 s_140004ce0_1
#define s_143d3b740_33 s_14004a9e0_33
#define s_143d3b740_34 s_140005d90_32

struct s_143d3b740_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3b740_35) == 68, "");

struct s_140a980c0_2;
struct s_140004ce0_1;

extern const uint8_t g_1465449b0[];
extern const uint8_t g_146546218[];
extern uint64_t g_146c4ff98;

void sub_143d3b740(struct s_143d3b740_0 *a1, struct s_143d3b740_1 *a2);

#ifdef __cplusplus
}
#endif

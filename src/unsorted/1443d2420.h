#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443d2470_0 s_1400b2cf0_38
#define s_1443d24f0_32 s_140110880_33
#define s_1443d24f0_33 s_1414c50b0_0
#define s_141154d30_0 s_1403de100_0

struct s_1443d29d0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[8];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[1];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d29d0_32) == 30, "");
struct s_1443d2b80_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d2b80_32) == 16, "");
#define s_1443d2420_0 class_1465f93a0
#define s_1443d29d0_0 class_1465f93a0
#define s_1443d2b80_0 class_1465f93a0

struct class_1465f92b0;
struct class_1465f93a0;
struct s_140140740_2;
struct s_140140740_3;
struct s_1403de100_0;
struct s_1400b2cf0_38;
#define s_1443d2b80_0 class_1465f93a0
struct class_1465f93a0;

extern const uint8_t g_1465f9210[];
extern const uint8_t g_1465f9220[];
extern const uint8_t g_1465f9230[];
extern const uint8_t g_1465f9240[];
extern const uint8_t g_1465f9250[];
extern uint8_t g_149ce1078[];
extern uint32_t g_149ce107c;

void *sub_1443d2420(struct class_1465f93a0 *a1);
void sub_1443d2470(struct s_1443d2470_0 *a1);
uint64_t sub_1443d2480(int32_t a1);
int32_t sub_1443d29d0(struct class_1465f93a0 *a1);
int32_t sub_1443d2b80(struct s_1443d2b80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif

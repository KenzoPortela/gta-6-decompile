#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ece20_0 s_14046d820_33
#define s_1458eceb0_0 s_14046d820_33
#define s_1458ecf40_32 s_14007bb30_1
#define s_1458ed040_0 s_1400155c0_1
#define s_1458ed090_0 s_1458ed040_0

struct s_1458ece20_32 {
    uint8_t _pad_0x0[976];
    uint64_t f0x3d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ece20_32) == 984, "");
struct s_1458eceb0_32 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458eceb0_32) == 344, "");

struct class_1461d2420;
struct s_14046d820_33;
struct s_14046d820_33;
struct s_1400155c0_1;
struct s_1400155c0_1;

extern const v256_t g_14615b660;
extern v128_t g_147599da0;
extern uint32_t g_147599db0;

uint64_t sub_1458ecda0(void);
int8_t sub_1458ece20(struct s_1458ece20_0 *a1);
int8_t sub_1458eceb0(struct s_1458eceb0_0 *a1);
uint64_t sub_1458ecf40(void);
void sub_1458ed030(void *a1);
void sub_1458ed040(struct s_1458ed040_0 *a1, void *a2);
void sub_1458ed090(struct s_1458ed090_0 *a1, void *a2);
void sub_1458ed280(uint32_t a1);

#ifdef __cplusplus
}
#endif

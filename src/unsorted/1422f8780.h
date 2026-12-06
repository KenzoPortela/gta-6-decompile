#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f8960_0 s_141912030_0
#define s_1422f87f0_1 s_140007b80_0
#define s_1422f88b0_33 s_14000b810_32
#define s_1422f8900_0 s_140014250_35
#define s_141912030_0 s_1400ff240_0

struct s_1422f88b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f88b0_32) == 24, "");

struct s_140007b80_0;
struct s_140014250_35;
struct s_1400ff240_0;

extern uint32_t g_146d31480;

int8_t sub_1422f8780(uint64_t a1, void *a2);
void *sub_1422f87b0(uint64_t a1, void *a2);
void *sub_1422f87d0(uint64_t a1, void *a2);
void sub_1422f87f0(void *a1, struct s_1422f87f0_1 *a2);
uint64_t sub_1422f88b0(void *a1);
uint64_t sub_1422f88f0(void *a1, void *a2);
void *sub_1422f8900(struct s_1422f8900_0 *a1);
void sub_1422f8950(void *a1);
void *sub_1422f8960(struct s_1422f8960_0 *a1, int32_t a2);
void sub_1422f89b0(void *a1);
void sub_1422f89c0(void *a1);
int32_t sub_1422f89d0(void *a1);
int8_t sub_1422f89e0(uint32_t a1);

#ifdef __cplusplus
}
#endif

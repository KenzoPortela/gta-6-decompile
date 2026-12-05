#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417ae3a0_32 s_140003fc0_36
#define s_1417ae3a0_33 s_14001cf20_0
#define s_1417ae520_0 s_1401b6170_1
#define s_1417ae520_32 s_140003fc0_36

struct s_1417ae3a0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ae3a0_0) == 28, "");
struct s_1417ae440_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ae440_0) == 25, "");

struct s_1417ae3a0_0;
struct s_1417ae440_0;
struct s_1401b6170_1;

extern uint8_t g_147efeaa0[];
extern uint32_t g_147efeaa4;
extern uint64_t g_147efeaa8;
extern uint8_t g_147eff159;

void sub_1417ae3a0(struct s_1417ae3a0_0 *a1, uint32_t a2);
int32_t sub_1417ae440(struct s_1417ae440_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_1417ae520(struct s_1417ae520_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

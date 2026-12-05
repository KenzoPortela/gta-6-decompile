#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412811e0_32 s_1400016d0_33
#define s_1412811e0_33 s_140096f50_50
#define s_1412812d0_0 s_140467af0_32

struct s_1412811e0_1 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412811e0_1) == 156, "");
struct s_1412812d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412812d0_32) == 96, "");
#define s_1412811e0_34 class_1465fb190

struct class_14631d910;
struct s_1412811e0_1;
struct s_140467af0_32;

extern uint64_t g_147bc8520;
extern uint64_t g_147bc8538;

uint64_t sub_1412812c0(void);
uint64_t sub_1412812d0(struct s_1412812d0_0 *a1, uint32_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif

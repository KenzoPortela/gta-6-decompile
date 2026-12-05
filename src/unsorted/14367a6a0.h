#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14367a6a0_32 s_140001440_32
#define s_14367a800_0 s_1407a03d0_1
#define s_144e6e530_1 s_1400704c0_1

struct s_14367a6a0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14367a6a0_33) == 16, "");
#define s_14367a7a0_0 class_146484bb0

struct class_146484bb0;
struct class_14659e650;
struct s_14004dc20_0;
struct s_1407a03d0_1;
struct s_1400704c0_1;

extern uint64_t g_146b77bb0;

int8_t class_146484bb0__vf5(uint64_t a1, uint32_t a2);
void *class_146484bb0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_146484bb0__vf8(void);
int8_t sub_14367a800(struct s_14367a800_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif

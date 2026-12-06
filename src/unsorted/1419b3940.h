#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b3940_0 s_140151590_0

struct s_1419b3aa0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b3aa0_0) == 144, "");
#define s_1419b3940_32 class_146628a10

struct s_140151590_0;
struct s_1419b3aa0_0;

uint64_t sub_1419b3940(struct s_1419b3940_0 *a1, uint32_t a2, struct s_1419b3aa0_0 *a3);
void sub_1419b3aa0(struct s_1419b3aa0_0 *a1);

#ifdef __cplusplus
}
#endif

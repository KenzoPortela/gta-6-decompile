#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459727e0_32 s_1402bd670_32
#define s_1459727e0_33 s_1400763f0_34
#define s_1459727e0_34 s_1412dc7a0_34
#define s_1459727e0_35 s_140b570b0_1

struct s_1459727e0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459727e0_1) == 185, "");
struct s_1459727e0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459727e0_2) == 24, "");

struct s_1459727e0_1;
struct s_1459727e0_2;

uint64_t sub_1459727e0(uint64_t a1, struct s_1459727e0_1 *a2, struct s_1459727e0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_145972860(void *a1, void *a2);
int32_t sub_145972890(void *a1);

#ifdef __cplusplus
}
#endif

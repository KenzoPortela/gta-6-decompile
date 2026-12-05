#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448a3300_0 s_140014c60_34
#define s_1448a3300_1 s_140005a50_0
#define s_1448a3300_2 s_140005a50_0
#define s_1448a3300_32 s_1400095a0_32
#define s_1448a3300_35 s_140066dc0_40

struct s_1448a3300_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a3300_33) == 16, "");
struct s_1448a3300_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448a3300_34) == 40, "");

struct s_140014c60_34;
struct s_140005a50_0;
struct s_140005a50_0;

uint64_t sub_1448a3300(struct s_1448a3300_0 *a1, struct s_1448a3300_1 *a2, struct s_1448a3300_2 *a3);
uint128_t sub_1448a35c0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

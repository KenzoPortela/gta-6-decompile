#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443a47c0_1 s_140007b80_0
#define s_1443a47c0_32 s_1404da860_0

struct s_1443a4900_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[520];
    uint64_t f0x234_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443a4900_0) == 572, "");
#define s_1443a47c0_0 class_1465f43a0

struct class_1465f43a0;
struct s_140007b80_0;

extern const uint8_t g_1465f43a0[];

void sub_1443a45a0(void);
uint128_t sub_1443a4710(void *a1, uint128_t a2);
void sub_1443a4960(void);
void sub_1443a4970(void);

#ifdef __cplusplus
}
#endif

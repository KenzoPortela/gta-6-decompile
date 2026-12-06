#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a6000_1 s_1458a5fa0_1
#define s_1458a6000_32 s_140014c20_0

struct s_1458a6000_0 {
    uint8_t _pad_0x0[3152];
    uint64_t f0xc50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a6000_0) == 3160, "");

struct s_1458a6000_0;
struct s_1458a5fa0_1;

int32_t sub_1458a6000(struct s_1458a6000_0 *a1, struct s_1458a6000_1 *a2);

#ifdef __cplusplus
}
#endif

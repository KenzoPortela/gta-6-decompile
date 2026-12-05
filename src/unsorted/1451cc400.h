#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451cc400_1 s_140308e70_1
#define s_1451cc400_32 s_140308c10_34
#define s_140308e70_1 s_14017f470_34

struct s_1451cc400_0 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
    uint16_t f0x1a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451cc400_0) == 418, "");

struct s_1451cc400_0;
struct s_14017f470_34;

void sub_1451cc400(struct s_1451cc400_0 *a1, struct s_1451cc400_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418d8930_0 s_1409ac7a0_0
#define s_1418d8930_32 s_140001440_34
#define s_1418d8930_33 s_140001440_34
#define s_1418d8930_34 s_140001440_34
#define s_1418d8a60_33 s_140003340_34

struct s_1418d8a60_32 {
    uint8_t _pad_0x0[1616];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d8a60_32) == 1624, "");
#define s_1418d8a60_34 class_14632f570

struct s_1409ac7a0_0;

int8_t sub_1418d8930(struct s_1418d8930_0 *a1);
int8_t sub_1418d8a60(uint32_t a1);

#ifdef __cplusplus
}
#endif

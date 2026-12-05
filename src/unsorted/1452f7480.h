#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f7480_32 s_14002fc40_0
#define s_1452f7480_0 s_140542890_0
#define s_1452f7480_34 s_1400eedf0_33
#define s_1452f7480_35 s_140032130_34

struct s_1452f7480_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f7480_33) == 4592, "");

struct s_140542890_0;

uint64_t sub_1452f7480(struct s_1452f7480_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif

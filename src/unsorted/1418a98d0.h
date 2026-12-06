#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418a9900_1 s_1418a9900_0

struct s_1418a98d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a98d0_0) == 16, "");
struct s_1418a98d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a98d0_32) == 16, "");
struct s_1418a9900_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a9900_0) == 48, "");

struct s_1418a98d0_0;
struct s_1418a9900_0;
struct s_1418a9900_0;

int8_t sub_1418a98d0(struct s_1418a98d0_0 *a1);
int8_t sub_1418a9900(struct s_1418a9900_0 *a1, struct s_1418a9900_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455be050_0 s_145017dc0_38
#define s_1455be050_2 s_1433704d0_53
#define s_1455be050_32 s_140014c60_34

struct s_1455be050_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455be050_1) == 48, "");

struct s_145017dc0_38;
struct s_1455be050_1;
struct s_1433704d0_53;

uint64_t sub_1455be050(struct s_1455be050_0 *a1, struct s_1455be050_1 *a2, struct s_1455be050_2 *a3);

#ifdef __cplusplus
}
#endif

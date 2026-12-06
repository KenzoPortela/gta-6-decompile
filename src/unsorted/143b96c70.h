#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b96c70_2 s_140051d40_34
#define s_143b96c70_32 s_140001440_32
#define s_143b96c70_33 s_14000af30_16
#define s_1458675b0_0 s_140be86b0_0

struct s_143b96c70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[132];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b96c70_1) == 141, "");

struct s_143b96c70_1;
struct s_140051d40_34;
struct s_140be86b0_0;

int8_t sub_143b96c70(struct s_1458675b0_0 *a1, struct s_143b96c70_1 *a2, struct s_143b96c70_2 *a3);

#ifdef __cplusplus
}
#endif

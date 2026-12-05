#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b704f0_0 s_1400095e0_32
#define s_143b704f0_32 s_140032130_34
#define s_143b704f0_35 s_140019720_34

struct s_143b704f0_1 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b704f0_1) == 16, "");
#define s_143b704f0_33 class_146628a10
#define s_143b704f0_34 class_146628a10

struct s_1400095e0_32;
struct s_143b704f0_1;

struct s_143b704f0_1 *sub_143b704f0(struct s_143b704f0_0 *a1, struct s_143b704f0_1 *a2);

#ifdef __cplusplus
}
#endif

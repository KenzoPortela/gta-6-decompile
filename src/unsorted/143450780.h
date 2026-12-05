#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143450780_0 s_140001440_32
#define s_143450780_1 s_14003d350_38
#define s_143450780_33 s_1400019e0_34

struct s_143450780_32 {
    uint8_t _pad_0x0[4056];
    uint64_t f0xfd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143450780_32) == 4064, "");

struct s_140001440_32;
struct s_14003d350_38;

int32_t sub_143450780(struct s_143450780_0 *a1, struct s_143450780_1 *a2);

#ifdef __cplusplus
}
#endif

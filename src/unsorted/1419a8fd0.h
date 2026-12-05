#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419a8fd0_0 s_14012eab0_0
#define s_1419a9070_0 s_140c13470_0
#define s_1419a8fd0_33 s_14001cf20_0

struct s_1419a8fd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a8fd0_32) == 16, "");

struct s_14012eab0_0;
struct s_140c13470_0;

uint64_t sub_1419a8fd0(struct s_1419a8fd0_0 *a1);
uint64_t sub_1419a9070(struct s_1419a9070_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193b100_0 s_140609a20_1
#define s_14193b150_0 s_140113f50_32

struct s_14193af00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193af00_0) == 26, "");

struct s_14193af00_0;
struct s_140609a20_1;
struct s_140113f50_32;

int32_t sub_14193af00(struct s_14193af00_0 *a1);
int8_t sub_14193b100(struct s_14193b100_0 *a1, uint32_t a2);
int8_t sub_14193b150(struct s_14193b150_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

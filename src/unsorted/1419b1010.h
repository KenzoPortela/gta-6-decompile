#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419b1010_32 s_1403113f0_0
#define s_1419b1250_0 s_1419b1010_32
#define s_1419b1460_0 s_1400262f0_0

struct s_1419b1010_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419b1010_0) == 64, "");

struct s_1419b1010_0;
struct s_1403113f0_0;
struct s_1400262f0_0;

void sub_1419b1010(struct s_1419b1010_0 *a1);
int32_t sub_1419b1250(struct s_1419b1250_0 *a1);
uint64_t sub_1419b1270(uint64_t a1, void *a2, uint32_t a3, uint32_t a4);
void sub_1419b1460(struct s_1419b1460_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a21120_0 s_1409dd860_0
#define s_141a21050_1 s_14035c1a0_32
#define s_141a21180_0 s_1413b6810_0

struct s_141a21180_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a21180_1) == 16, "");

struct s_14035c1a0_32;
struct s_1409dd860_0;
struct s_1413b6810_0;
struct s_141a21180_1;

int8_t sub_141a21050(struct s_141a21120_0 *a1, struct s_141a21050_1 *a2, struct s_141a21180_0 *a3);
void *sub_141a21100(uint32_t a1, uint64_t a2, uint32_t a3);
int32_t sub_141a21120(struct s_141a21120_0 *a1, void *a2);
void sub_141a21180(struct s_141a21180_0 *a1, struct s_141a21180_1 *a2);

#ifdef __cplusplus
}
#endif

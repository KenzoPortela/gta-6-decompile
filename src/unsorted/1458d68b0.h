#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458d68b0_0 s_14031f840_0
#define s_1458d6930_0 s_14031f840_0
#define s_1458d6930_1 s_1417052f0_1
#define s_1458d6930_3 s_1417052f0_2

struct s_1458d6a70_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d6a70_0) == 72, "");

struct s_14031f840_0;
struct s_14031f840_0;
struct s_1417052f0_1;
struct s_1417052f0_2;
struct s_1458d6a70_0;

int32_t sub_1458d68b0(struct s_1458d68b0_0 *a1, uint64_t a2);
int32_t sub_1458d6930(struct s_1458d6930_0 *a1, struct s_1458d6930_1 *a2, void *a3, struct s_1458d6930_3 *a4);
int8_t sub_1458d6a70(struct s_1458d6a70_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif

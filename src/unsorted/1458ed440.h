#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458ed4c0_16 s_140d95680_0
#define s_1458ed4c0_32 s_140d95680_0
#define s_1458ed4c0_0 s_1458ed440_0
#define s_14192d780_1 s_140d95680_0

struct s_1458ed440_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ed440_0) == 16, "");

struct s_140d95680_0;
struct s_1458ed440_0;
struct s_1458ed440_0;

void sub_1458ed440(struct s_1458ed440_0 *a1, struct s_14192d780_1 *a2);
void sub_1458ed4c0(struct s_1458ed4c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

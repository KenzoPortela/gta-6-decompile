#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f74d0_0 s_140050480_35
#define s_1418f74d0_2 s_1418f7480_0
#define s_1418f75a0_0 s_140050480_35

struct s_1418f7480_0 {
    uint8_t _pad_0x0[2132];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7480_0) == 2144, "");

struct s_1418f7480_0;
struct s_140050480_35;
struct s_1418f7480_0;
struct s_140050480_35;

void sub_1418f7480(struct s_1418f7480_0 *a1, struct s_1418f74d0_2 *a2);
void sub_1418f74d0(struct s_1418f74d0_0 *a1, void *a2, struct s_1418f74d0_2 *a3);
void sub_1418f7560(uint32_t a1, void *a2, uint64_t a3);
void sub_1418f75a0(struct s_1418f75a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

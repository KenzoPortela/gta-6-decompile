#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d678c0_1 s_14006ea60_32
#define s_143d678c0_32 s_140061300_0
#define s_14006ea60_32 s_14002e3c0_40

struct s_143d678c0_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d678c0_0) == 64, "");

struct s_143d678c0_0;
struct s_14002e3c0_40;

void sub_143d678c0(struct s_143d678c0_0 *a1, struct s_143d678c0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif

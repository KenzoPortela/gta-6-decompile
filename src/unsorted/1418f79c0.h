#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f79f0_0 s_140450a80_32

struct s_1418f79c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f79c0_0) == 16, "");
struct s_1418f79c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f79c0_32) == 16, "");

struct s_1418f79c0_0;
struct s_140450a80_32;

uint64_t sub_1418f79c0(struct s_1418f79c0_0 *a1);
uint64_t sub_1418f79f0(struct s_1418f79f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif

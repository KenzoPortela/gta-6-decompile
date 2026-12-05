#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418f6dd0_2 s_140001550_33
#define s_1418f6dd0_3 s_140003fc0_36

struct s_1418f6dd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6dd0_0) == 24, "");
struct s_1418f6dd0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f6dd0_32) == 16, "");

struct s_1418f6dd0_0;
struct s_140001550_33;
struct s_140003fc0_36;

struct s_1418f6dd0_0 *sub_1418f6dd0(struct s_1418f6dd0_0 *a1, uint32_t a2, struct s_1418f6dd0_2 *a3, struct s_1418f6dd0_3 *a4);

#ifdef __cplusplus
}
#endif

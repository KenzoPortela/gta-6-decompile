#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dfe520_0 s_1418a9900_0

struct s_143dfe550_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe550_0) == 16, "");
struct s_143dfe550_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfe550_32) == 16, "");

struct s_1418a9900_0;
struct s_143dfe550_0;

int8_t sub_143dfe520(struct s_143dfe520_0 *a1, void *a2);
int8_t sub_143dfe550(struct s_143dfe550_0 *a1);

#ifdef __cplusplus
}
#endif

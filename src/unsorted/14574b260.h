#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14574b260_0 {
    uint8_t _pad_0x0[2304];
    uint64_t f0x900_64;
    uint64_t f0x908_64;
    uint8_t _pad_0x910[8];
    uint64_t f0x918_64;
    uint64_t f0x920_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b260_0) == 2344, "");
struct s_14574b260_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574b260_32) == 16, "");

struct s_14574b260_0;

void sub_14574b260(struct s_14574b260_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

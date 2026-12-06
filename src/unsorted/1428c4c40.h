#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428c4cd0_0 s_14081c8b0_0

struct s_1428c4c80_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428c4c80_1) == 48, "");

struct s_1428c4c80_1;
struct s_14081c8b0_0;

struct s_1428c4cd0_0 *sub_1428c4c40(void);
void sub_1428c4c70(uint64_t a1, struct s_1428c4cd0_0 *a2);
void sub_1428c4c80(uint64_t a1, struct s_1428c4c80_1 *a2);
struct s_1428c4cd0_0 *sub_1428c4cd0(struct s_1428c4cd0_0 *a1);

#ifdef __cplusplus
}
#endif

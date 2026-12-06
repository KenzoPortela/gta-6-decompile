#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418fb1a0_0 s_140150ff0_33
#define s_1418fb1b0_0 s_1401cc0d0_0

struct s_1418fb1b0_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[80];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb1b0_1) == 300, "");
struct s_1418fb220_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fb220_0) == 304, "");

struct s_140150ff0_33;
struct s_1401cc0d0_0;
struct s_1418fb1b0_1;
struct s_1418fb220_0;

uint64_t sub_1418fb1a0(struct s_1418fb1a0_0 *a1);
uint64_t sub_1418fb1b0(struct s_1418fb1b0_0 *a1, struct s_1418fb1b0_1 *a2);
int32_t sub_1418fb220(struct s_1418fb220_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
